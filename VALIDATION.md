# Validation record — December 18, 2026

The selected samples are designed for technical review, with original-code provenance and artificial data clearly labeled.

## Local validation

Python 3.12.16; pandas 2.2.3, numpy 2.3.5, matplotlib 3.10.8. Python files were syntax-compiled. All five tests in `tests/test_samples.py` passed:

- Netflix script: 8 fictional titles (5 movies, 3 television shows); 7 valid addition dates; chart files produced.
- Selected Netflix notebook cells: executed headlessly; consistency checks passed; saved notebook contains no output or historical records.
- Scorecard fixture: 4 fictional institution-year records across 2 annual files, nonmissing coverage checked, unrelated archive member excluded.
- Stata fixture: 192 unique fictional institution-cohort rows, with deliberate missing ten-year outcome values. Stata code was not executed (Stata unavailable).
- Sales simulation: 10,000 simulated weeks, mean 143.93 customers and 2.43% closure share with seed 42.

MarketCast was syntax-checked; statsmodels unavailable in the current environment. The previous documented synthetic MAE values are reported as historical execution evidence, not newly validated results.

## Scope

No original datasets, access tokens, full research paper, original course notebooks, saved notebook outputs, or third-party datasets are included. The only bundled CSV is the explicitly artificial Netflix fixture. The Scorecard and Stata fixtures are generated locally.

Each source README identifies source and assistance limitations. Review the actual code before submitting it to an evaluator and do not claim that collaborative or assisted code is entirely independent work.
