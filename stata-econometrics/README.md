# Higher education econometrics — selected Stata code

**Collaborative research:** Luis A. Nunez, Lucas Estrada and Luka Pilipovic, December 2026. The full replication materials benefited from AI assistance. This sample is not a claim of sole original authorship.

- [Source excerpt](source_excerpt.do) preserves actual sample-definition logic and representative regression specification from the private collaborative do-file. It is not standalone.
- [Standalone demonstration](synthetic_demo.do) uses selected original logic and AI-assisted portable setup to run on an invented institution/cohort fixture.
- The original study input, full paper and full replication script are deliberately excluded. No coefficient produced by the synthetic demo is evidence about real earnings.

From the repo root, generate the fixture:

```sh
python stata-econometrics/make_fixture.py
```

Then open Stata 16+ in the `stata-econometrics` directory and run `do synthetic_demo.do`. The demo illustrates baseline and common-sample models at three earnings horizons, state and cohort fixed effects, university-clustered errors, a joint slope test, and a spending-exclusion sensitivity check. **Stata is not available in the preparation environment; the do-file has been reviewed but not execution-verified.** The fixture generator was tested. The study’s reported results are on the [case study](https://lanunez1.github.io/Coding-Portfolio/projects/education.html).

## Complete analysis source

[Open the full original research replication script](analysis.do). The complete do-file is provided for inspection, including original model specifications and additional analyses. The private research dataset is not included; the full script has not been executed here. Use the synthetic demo separately.
