/* SELECTED EXCERPT ONLY — not a standalone do-file.
Collaborative December 2026 paper: Luis A. Nunez, Lucas Estrada, Luka Pilipovic.
Replication materials benefited from AI assistance.
Excerpt retains original sample-definition and model-specification logic.
The original data, complete script and paper are not redistributed.
See synthetic_demo.do for a portable demonstration. */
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

* Representative regression command from the original model loop.
* Requires encoded identifiers, sample flags and macros from the full script.
* regress earn`h' `main' if `cond', vce(cluster inst_id)
