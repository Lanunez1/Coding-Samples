# Luis Nunez | Selected Coding Samples

**Quantitative research · Python · Stata · Reproducible analytical workflows**

This collection is a curated companion to my [professional portfolio](https://lanunez1.github.io/Coding-Portfolio/). It includes selected excerpts and adaptations of existing academic and analytical work, with small fictional inputs where the original data cannot be redistributed or reproduced. Its purpose is to make implementation logic inspectable, not to reproduce every project or claim sole authorship of collaborative or AI-assisted material.

## Samples

| Sample | Main code | What it demonstrates | Validation |
| --- | --- | --- | --- |
| [Netflix catalog EDA](netflix-eda/) | [Selected notebook](netflix-eda/selected_analysis.ipynb) · [Runnable script](netflix-eda/run_sample.py) | Pandas aggregation, time fields, exploratory plots | Python script and selected notebook cells executed on a synthetic fixture |
| [College Scorecard extractor](scorecard-extractor/) | [Extractor](scorecard-extractor/extract.py) | ZIP/CSV streaming, schema alignment, annual coverage | Local fictional archive extracted; counts and missing-value handling checked |
| [Higher education econometrics](stata-econometrics/) | [Actual excerpt](stata-econometrics/source_excerpt.do) · [Synthetic demo](stata-econometrics/synthetic_demo.do) | Sample selection, fixed effects, clustered SE, robustness | Fixture verified; Stata unavailable, do-file not run |
| [MarketCast forecasting](marketcast/) | [Forecasting functions](marketcast/forecasting.py) · [Offline demo](marketcast/demo.py) | Rolling chronological evaluation, ARIMA, naive benchmark, MAE | Syntax checked; prior documented synthetic run, current run not repeated |
| [Sales simulation](simulation/) | [Simulation](simulation/simulation.py) · [Seeded wrapper](simulation/seeded_demo.py) | Monte Carlo method, random demand, aggregate summary | Seeded execution verified: 10,000 simulated weeks |

## Run the verified Python examples

Use Python 3.12 (tested) in the repository root.

```bash
python -m venv .venv
# Activate the virtual environment for your platform.
python -m pip install -r requirements.txt
python netflix-eda/run_sample.py
python scorecard-extractor/make_fixture.py
python scorecard-extractor/extract.py scorecard-extractor/output/fixture.zip
python simulation/seeded_demo.py
python -m unittest discover -s tests -v
```

Stata and forecasting have additional runtime/dependency requirements and validation limits listed in the individual sample directories.

## Provenance & interpretation

- The Netflix notebook preserves selected source cells; the run harness and synthetic input are later AI-assisted portability changes.
- The Scorecard sample preserves the core extraction loop of the existing AI-assisted research-support notebook. The local archive interface and fictional fixture are later edits.
- The Stata code derives from the December 2026 collaborative research by Luis A. Nunez, Lucas Estrada and Luka Pilipovic. The original replication materials benefited from AI assistance; the standalone fictional demo is an adaptation, not the actual study or its full code.
- MarketCast and sales simulation are adaptations from supplied coursework/notebooks, with AI-assisted development or editing. Original-source attribution is maintained; no claim of sole original authorship is made.

Original proprietary course documents, full notebooks, private datasets, institutional/client records, research papers, credentials, and third-party materials not needed for these excerpts are excluded. The fictional data are for verifying program behavior, not for making empirical, financial, policy or business claims. Historical results on the portfolio remain explicitly identified as reported or previously documented.

All rights reserved for original material owned by Luis Nunez; this statement does not claim rights over third-party, collaborative or AI-generated material. No additional redistribution license is granted. Applicable GitHub terms and legal exceptions remain unaffected.

**Contact:** [LinkedIn](https://www.linkedin.com/in/luis-nunez-cortes/) · [Portfolio](https://lanunez1.github.io/Coding-Portfolio/)
