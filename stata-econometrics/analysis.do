* Collaborative work: Luis A. Nunez, Lucas Estrada, Luka Pilipovic; AI-assisted replication script.
/* Final paper reproduction script | BUAN-B360-001 | December 2026
   Run from the extracted folder with PSEO_Scorecard_STATA_READY.csv.
   Uses the original cohort sample rules and the documented WGU state correction.
   Stata execution has not been tested here; compare the log to the paper.
   outreg2 is optional (ssc install outreg2); all regressions appear in the log.
   The underlying annual Ball State spending records still require reconciliation. */
version 16.0
clear all
set more off
set linesize 120
capture log close _all
* Run Stata from this project directory.
local datafile "PSEO_Scorecard_STATA_READY.csv"
capture confirm file "`datafile'"
if _rc {
    local datafile "PSEO_Scorecard_STATA_READY (1).csv"
    capture confirm file "`datafile'"
    if _rc {
        pwd
        dir
        di as error "CSV not found in the folder shown above. Extract or copy the CSV into that folder."
        exit 601
    }
}
capture mkdir "Results"
capture mkdir "Results/Additional_Checks"
local out "Results/Additional_Checks"
capture mkdir "Results/Tables"
capture mkdir "Results/Figures"
log using "`out'/Additional_Checks.log", text replace
import delimited using "`datafile'", clear varnames(1) stringcols(1)
isid opeid cohort
encode opeid, gen(inst_id)
encode cohort, gen(cohort_id)
* Correct the documented WGU headquarters state; preserve the source value.
clonevar state_original = state
replace state = "UT" if unitid==433387 & upper(strtrim(state))=="US"
encode state, gen(state_id)
gen double spend_k = spend23/1000
gen double tuition_k = tuition23/1000
label var spend_k "Instructional spending per FTE ($1,000s, 2023 USD)"
label var tuition_k "Published tuition and fees ($1,000s, 2023 USD)"
label var grad_rate "Six-year bachelor completion rate"
label var eng_share "Engineering degree share"
gen byte sample_base = cohort_len==3 & n_id==1 & n_spend>=4 & n_tuition>=4 & !missing(spend_k,tuition_k,grad_rate,eng_share,governance)
foreach h in 1 5 10 {
    gen byte sample`h' = sample_base==1 & !missing(earn`h')
}
gen byte sample_common = sample1==1 & sample5==1 & sample10==1
gen byte sample_any = sample1==1 | sample5==1 | sample10==1
local controls tuition_k grad_rate eng_share ib1.governance i.cohort_id i.state_id
local main spend_k `controls'

* 1. Audit high spending and unresolved state codes. These outputs identify
* the observations that must be checked against original annual records.
preserve
keep if sample_any & spend_k>50 & !missing(spend_k)
sort university cohort
list opeid university state cohort spend23 n_spend sample1 sample5 sample10, noobs sepby(university)
export delimited opeid university state cohort spend23 n_spend sample1 sample5 sample10 using "`out'/High_Spending_Records.csv", replace
restore
preserve
bysort inst_id: egen byte has_us = max(upper(strtrim(state_original))=="US")
keep if has_us
sort university cohort
list opeid university state_original state cohort, noobs sepby(university)
export delimited opeid university state_original state cohort using "`out'/State_Code_Audit.csv", replace
restore
* Optional Word exports. The CSV summaries and log do not require outreg2.
capture which outreg2
local has_outreg2 = (_rc==0)
if !`has_outreg2' di as text "outreg2 unavailable; CSV summaries and log will still be created."

* 2. Reproduce main and common-sample models and add joint Wald tests.
* The null is that all four main slope coefficients jointly equal zero.
tempname w
postfile `w' str12 sample int horizon long N clusters double F df_num df_den p using "`out'/Wald_Results.dta", replace
foreach s in main common {
    local mode replace
    local tnum = cond("`s'"=="main",2,3)
    foreach h in 1 5 10 {
        local cond sample`h'==1
        if "`s'"=="common" local cond sample_common==1
        regress earn`h' `main' if `cond', vce(cluster inst_id)
        estimates store `s'`h'
        local N = e(N)
        local G = e(N_clust)
        capture noisily test spend_k tuition_k grad_rate eng_share
        local test_rc = _rc
        local wf = .
        local wp = .
        local wd = .
        local wdr = .
        if `test_rc'==0 {
            local wf = r(F)
            local wp = r(p)
            local wd = r(df)
            local wdr = r(df_r)
        }
        post `w' ("`s'") (`h') (`N') (`G') (`wf') (`wd') (`wdr') (`wp')
        if `has_outreg2' {
            capture noisily outreg2 using "`out'/Table_`tnum'_With_Wald.doc", word `mode' se label dec(3) ctitle("`h'-year earnings") keep(spend_k tuition_k grad_rate eng_share) addstat(Joint Wald F, `wf', Wald p-value, `wp') addtext(Cohort fixed effects, Yes, State fixed effects, Yes, Governance controls, Yes, SE clustered by university, Yes)
        }
        local mode append
    }
}
postclose `w'
preserve
use "`out'/Wald_Results.dta", clear
export delimited using "`out'/Wald_Results.csv", replace
restore

* 3. All-horizon spending sensitivity, including a 99th-percentile cap
* defined separately within each horizon's original sample. The log-spending
* coefficient uses log spending and is NOT directly comparable in units to
* the level-spending coefficient; a 1% increase corresponds to b/100 dollars.
tempname r
postfile `r' str24 model int horizon long N clusters excluded double b se p r2 cap_dollars using "`out'/Spending_Sensitivity.dta", replace
local mode replace
foreach h in 1 5 10 {
    quietly count if sample`h'==1 & spend_k>50 & !missing(spend_k)
    local excluded = r(N)
    quietly summarize spend_k if sample`h'==1, detail
    local p99 = r(p99)
    gen double spend_cap`h' = min(spend_k,`p99') if !missing(spend_k)
    gen double ln_spend`h' = ln(spend_k) if spend_k>0 & !missing(spend_k)
    label var spend_cap`h' "Spending per FTE, capped at 99th percentile"
    label var ln_spend`h' "Log instructional spending per FTE"
    foreach model in baseline excluded_50k capped_p99 log_spending {
        local x spend_k
        local cond sample`h'==1
        local dropped = 0
        local cutoff = .
        if "`model'"=="excluded_50k" {
            local cond sample`h'==1 & spend_k<=50
            local dropped = `excluded'
            local cutoff = 50000
        }
        if "`model'"=="capped_p99" {
            local x spend_cap`h'
            local cutoff = 1000*`p99'
        }
        if "`model'"=="log_spending" local x ln_spend`h'
        regress earn`h' `x' `controls' if `cond', vce(cluster inst_id)
        local b = _b[`x']
        local se = _se[`x']
        local p = cond(`se'>0,2*ttail(e(df_r),abs(`b'/`se')) ,.)
        post `r' ("`model'") (`h') (e(N)) (e(N_clust)) (`dropped') (`b') (`se') (`p') (e(r2)) (`cutoff')
        if `has_outreg2' & "`model'"=="excluded_50k" {
            capture noisily outreg2 using "`out'/Table_11_Exclude_High_Spending.doc", word `mode' se label dec(3) ctitle("`h'-year earnings") keep(spend_k tuition_k grad_rate eng_share) addtext(Cohort fixed effects, Yes, State fixed effects, Yes, Governance controls, Yes, SE clustered by university, Yes, Spending above $50k excluded, Yes)
            local mode append
        }
    }
}
postclose `r'
preserve
use "`out'/Spending_Sensitivity.dta", clear
export delimited using "`out'/Spending_Sensitivity.csv", replace
restore

* 4. Five-year diagnostics. Conventional BP and RESET use classical OLS;
* the supplementary RESET-type test below uses clustered inference.
tempname d
postfile `d' str36 diagnostic double statistic df_num df_den p using "`out'/Diagnostics.dta", replace
regress earn5 `main' if sample5==1
capture noisily estat hettest
if !_rc post `d' ("Breusch-Pagan/Cook-Weisberg") (r(chi2)) (r(df)) (.) (r(p))
capture noisily estat ovtest
if !_rc post `d' ("Conventional RESET") (r(F)) (r(df)) (r(df_r)) (r(p))
* Display the VIFs in the log (not a hypothesis test).
estat vif
regress earn5 `main' if sample5==1, vce(cluster inst_id)
predict double xb5 if e(sample), xb
* Scale the fitted values to avoid excessively large powers.
gen double xb5_scaled = xb5/10000
foreach j in 2 3 4 {
    gen double xb5_pow`j' = xb5_scaled^`j'
}
regress earn5 `main' xb5_pow2 xb5_pow3 xb5_pow4 if sample5==1, vce(cluster inst_id)
capture noisily test xb5_pow2 xb5_pow3 xb5_pow4
if !_rc post `d' ("Clustered RESET-type test") (r(F)) (r(df)) (r(df_r)) (r(p))
postclose `d'
preserve
use "`out'/Diagnostics.dta", clear
export delimited using "`out'/Diagnostics.csv", replace
restore

* 5. Five-year institutional fixed effects and excluding for-profits.
* Institution FE absorb time-invariant governance and state differences.
* Document within-institution variation and the number of institutions with
* more than one cohort before interpreting the FE coefficient.
preserve
keep if sample5==1 & !missing(state_id,cohort_id)
bysort inst_id: gen int n_cohorts = _N
bysort inst_id: egen double mean_spend = mean(spend_k)
gen double within_spend = spend_k - mean_spend
egen byte inst_tag = tag(inst_id)
summarize within_spend
count if inst_tag & n_cohorts>1
summarize n_cohorts if inst_tag
restore

tempname f
postfile `f' str26 model long N clusters double b se p r2 using "`out'/Five_Year_Robustness.dta", replace
regress earn5 `main' if sample5==1, vce(cluster inst_id)
post `f' ("Baseline") (e(N)) (e(N_clust)) (_b[spend_k]) (_se[spend_k]) (2*ttail(e(df_r),abs(_b[spend_k]/_se[spend_k]))) (e(r2))
if `has_outreg2' capture noisily outreg2 using "`out'/Table_13_Five_Year_Robustness.doc", word replace se label dec(3) ctitle(Baseline) keep(spend_k tuition_k grad_rate eng_share) addtext(Institution FE, No, State FE, Yes, Cohort FE, Yes, Governance controls, Yes)
* Retain singleton institutions as in Table 13; use explicit institution indicators.
bysort inst_id: egen int n5 = total(sample5==1 & !missing(state_id,cohort_id))
regress earn5 spend_k tuition_k grad_rate eng_share i.cohort_id i.inst_id if sample5==1, vce(cluster inst_id)
post `f' ("Institution fixed effects") (e(N)) (e(N_clust)) (_b[spend_k]) (_se[spend_k]) (cond(_se[spend_k]>0,2*ttail(e(df_r),abs(_b[spend_k]/_se[spend_k])),.)) (e(r2))
if `has_outreg2' capture noisily outreg2 using "`out'/Table_13_Five_Year_Robustness.doc", word append se label dec(3) ctitle(Institution FE) keep(spend_k tuition_k grad_rate eng_share) addtext(Institution FE, Yes, State FE, Absorbed, Cohort FE, Yes, Governance controls, Absorbed if time invariant)
regress earn5 `main' if sample5==1 & governance!=3, vce(cluster inst_id)
post `f' ("Exclude for-profit") (e(N)) (e(N_clust)) (_b[spend_k]) (_se[spend_k]) (2*ttail(e(df_r),abs(_b[spend_k]/_se[spend_k]))) (e(r2))
if `has_outreg2' capture noisily outreg2 using "`out'/Table_13_Five_Year_Robustness.doc", word append se label dec(3) ctitle(Exclude for-profit) keep(spend_k tuition_k grad_rate eng_share) addtext(Institution FE, No, State FE, Yes, Cohort FE, Yes, Governance controls, Yes)
postclose `f'
preserve
use "`out'/Five_Year_Robustness.dta", clear
export delimited using "`out'/Five_Year_Robustness.csv", replace
restore


* 6. Reproduce the remaining paper tables and figures.
label define gov 1 "Public" 2 "Private nonprofit" 3 "Private for-profit", replace
label values governance gov
local fe ib1.governance i.cohort_id i.state_id
local core spend_k tuition_k grad_rate eng_share
local extended `core' pell sat adm_rate
foreach h in 1 5 10 {
    gen byte sample_full`h' = sample`h' & !missing(pell,sat,adm_rate)
    gen double ln_earn`h' = ln(earn`h') if earn`h'>0 & !missing(earn`h')
}
gen double cost_k = cost23/1000
gen byte sample_cost = flag_recent_cost==1 & cohort_len==3 & n_id==1 & !missing(earn1,earn5,spend_k,cost_k,grad_rate,eng_share,governance)
di as text "TABLE 1: Summary statistics"
tabstat earn1 earn5 earn10 grad_rate eng_share spend_k tuition_k if sample_any, statistics(n mean sd min max) columns(statistics)
foreach group in full log cost {
    local mode replace
    local horizons 1 5 10
    if "`group'"=="cost" local horizons 1 5
    foreach h of local horizons {
        local dep earn`h'
        local rhs `extended'
        local condition sample_full`h'==1
        local tabnum 4
        if "`group'"=="log" {
            local dep ln_earn`h'
            local rhs `core'
            local condition sample`h'==1
            local tabnum 5
        }
        if "`group'"=="cost" {
            local rhs spend_k cost_k grad_rate eng_share
            local condition sample_cost==1
            local tabnum 6
        }
        regress `dep' `rhs' `fe' if `condition', vce(cluster inst_id)
        estimates store `group'`h'
        if `has_outreg2' capture noisily outreg2 using "Results/Tables/Table_`tabnum'_`group'.doc", word `mode' se dec(4) ctitle("`h'-year") keep(`rhs')
        local mode append
    }
}
* Tables 7–9: identical full-control samples within each horizon.
tempname q
postfile `q' int horizon specification long N double r2 adjr2 spending spending_se using "Results/Specification_Summary.dta", replace
foreach h in 1 5 10 {
    local tabnum = cond(`h'==1,7,cond(`h'==5,8,9))
    local mode replace
    forvalues j=1/5 {
        local rhs spend_k tuition_k
        if `j'==2 local rhs `core'
        if `j'==3 local rhs spend_k tuition_k grad_rate pell sat adm_rate
        if `j'==4 local rhs spend_k tuition_k eng_share pell sat adm_rate
        if `j'==5 local rhs `extended'
        regress earn`h' `rhs' `fe' if sample_full`h', vce(cluster inst_id)
        post `q' (`h') (`j') (e(N)) (e(r2)) (e(r2_a)) (_b[spend_k]) (_se[spend_k])
        if `has_outreg2' capture noisily outreg2 using "Results/Tables/Table_`tabnum'_Specifications.doc", word `mode' se dec(3) ctitle("Model `j'") keep(`rhs')
        local mode append
    }
}
postclose `q'
histogram earn5 if sample5, percent normal xtitle("Annual earnings (2023 USD)") ytitle("Percent")
graph export "Results/Figures/Figure_1.png", replace width(1800)
twoway (scatter earn5 spend_k if sample5, msize(vtiny)) (lfit earn5 spend_k if sample5), xtitle("Instructional spending per FTE ($1,000s)") ytitle("Median five-year earnings (2023 USD)")
graph export "Results/Figures/Figure_2.png", replace width(1800)
preserve
use "Results/Specification_Summary.dta", clear
export delimited using "Results/Specification_Summary.csv", replace
label define specs 1 "Basic" 2 "Main" 3 "No engineering" 4 "No graduation" 5 "Full"
label values specification specs
graph bar r2, over(specification, label(angle(45))) over(horizon) ytitle("R-squared")
graph export "Results/Figures/Figure_3.png", replace width(1800)
restore
regress earn5 `main' if sample5, vce(cluster inst_id)
rvfplot, yline(0)
graph export "Results/Figures/Figure_4.png", replace width(1800)
save "Results/PSEO_Analysis_Data.dta", replace
log close

