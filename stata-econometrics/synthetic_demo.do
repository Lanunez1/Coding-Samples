/* PUBLIC DEMO — fictional data, not replication of research results.
Source: selected collaborative econometrics script (Luis A. Nunez, Lucas
Estrada, Luka Pilipovic), December 2026. AI-assisted portability/demo changes.
Run from stata-econometrics after running make_fixture.py. Stata 16+ needed.
Execution not validated: Stata is not installed in the preparation environment. */
version 16.0
clear all
set more off
import delimited using "synthetic_panel.csv", clear varnames(1) stringcols(1 2)
isid opeid cohort
encode opeid, gen(inst_id)
encode cohort, gen(cohort_id)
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

* Re-run the original model specification on fictional input data.
* No external command or package required.
foreach s in main common {
    foreach h in 1 5 10 {
        local cond sample`h'==1
        if "`s'"=="common" local cond sample_common==1
        regress earn`h' `main' if `cond', vce(cluster inst_id)
        estimates store `s'`h'
        test spend_k tuition_k grad_rate eng_share
    }
}
* Illustrative sensitivity check matching the original >$50k cutoff.
regress earn5 `main' if sample5==1 & spend_k<=50, vce(cluster inst_id)
