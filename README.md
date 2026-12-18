# Luis Nunez | Technical project portfolio

**Python · C++ · Java · Stata · Quantitative research · Data science · Optimization**

[Professional portfolio](https://lanunez1.github.io/Coding-Portfolio/) · [LinkedIn](https://www.linkedin.com/in/luis-nunez-cortes/) · [Validation and provenance](VALIDATION.md)

This repository makes the source code behind my academic and analytical work accessible for technical review. Open any **Source code** link below to read the implementation directly in GitHub. Project folders include setup instructions and, where verified, actual execution output. No private research datasets or internship records are published.

## Software engineering

| Project | Source code | What the implementation does | Evidence |
| --- | --- | --- | --- |
| [C++ creature catalog](cpp-catalog/) | [Main program](cpp-catalog/Nunez_PokemonTP1.cpp) · [Base class](cpp-catalog/Pokemon.h) · [Subclass](cpp-catalog/GrassPokemon.cpp) | Multi-file OOP application, CSV parsing, inheritance, polymorphism, search, filtering, comparison | [Compiled and executed](cpp-catalog/execution.txt); 151 fictional records loaded |
| [Java football squad builder](java-squad-builder/) | [Main program](java-squad-builder/Main.java) · [Player class](java-squad-builder/CPlayer.java) · [Goalkeeper](java-squad-builder/CGoalkeeper.java) | Complete 17-file application, abstract classes, position scoring, validated input, roster search, player comparison and squad assembly | Full source; 120 fictional records; public adaptation not recompiled here |

## Operations research & optimization

| Project | Source code | Model and methods | Verified demonstration |
| --- | --- | --- | --- |
| [Startup investment optimization](startup-optimization/) | [Full program](startup-optimization/main.py) · [Input](startup-optimization/startup_invest.csv) | Mixed-integer programming, capital, sector and risk constraints | [Two solved scenarios](startup-optimization/execution.txt) |
| [Bond portfolio allocation](bond-allocation/) | [Full program](bond-allocation/main.py) · [Input](bond-allocation/portfolio.csv) | Linear programming, weighted credit quality and maturity constraints | [Optimal allocation](bond-allocation/execution.txt) |
| [Distribution routing](routing-optimization/) | [Full program](routing-optimization/main.py) · [Input](routing-optimization/ohadi_routing.csv) | Binary set partitioning, vehicle capacity, route coverage | [485 vs 580 miles](routing-optimization/execution.txt) |
| [Gasoline blending](gasoline-blending/) | [Full program](gasoline-blending/blending.py) | Linear programming, recipe allocation, quality and supply constraints | [Optimal blend and quality checks](gasoline-blending/execution.txt) |

All figures above are computed on fictional demonstration data, not actual investment, transport or commercial results.

## Data analysis, forecasting & research

| Project | Source code | Methods | Evidence |
| --- | --- | --- | --- |
| [Netflix catalog EDA](netflix-eda/) | [Full original notebook code](netflix-eda/full_source.ipynb) · [Runnable selected analysis](netflix-eda/run_sample.py) | Data cleaning, aggregation, catalog composition, temporal patterns and exploratory graphics | Selected analysis verified; original notebook not runnable end-to-end as supplied |
| [College Scorecard extraction](scorecard-extractor/) | [Full original notebook code](scorecard-extractor/full_source.ipynb) · [Portable extractor](scorecard-extractor/extract.py) | ZIP/CSV streaming, schema alignment and coverage validation | Local synthetic fixture tested |
| [Higher education econometrics](stata-econometrics/) | [Complete replication do-file](stata-econometrics/analysis.do) · [Synthetic demo](stata-econometrics/synthetic_demo.do) | Cohort filtering, fixed effects, clustered SE and robustness analysis | Full do-file available; Stata runtime and source data not included |
| [MarketCast stock forecasting](marketcast/) | [Full forecasting module](marketcast/forecasting.py) · [Offline demo](marketcast/demo.py) | ARIMA, rolling out-of-sample evaluation, naive baseline, MAE | Previously documented synthetic run; current runtime missing dependencies |
| [Monte Carlo sales simulation](simulation/) | [Full simulation](simulation/simulation.py) · [Seeded demo](simulation/seeded_demo.py) | Demand simulation, reproducible seeds, aggregate outcomes | 10,000 simulated weeks verified |

## Example execution output

The distribution routing program solves both an unconstrained and a capacity-constrained scenario, with the same invented demand and routes.

```text
Capacity: None  | miles: 485.0 | routes: ['R5', 'R6']
Capacity: 27000 | miles: 580.0 | routes: ['R7', 'R8']
```

[Inspect the actual solver](routing-optimization/main.py) · [Read the verified output](routing-optimization/execution.txt)

## Run the projects

Clone or download the repository using GitHub's **Code** button. For Python 3.12, from the root directory:

```bash
python -m venv .venv
# Activate the virtual environment for your platform.
python -m pip install -r requirements.txt
python startup-optimization/main.py
python bond-allocation/main.py
python routing-optimization/main.py
python gasoline-blending/blending.py
python netflix-eda/run_sample.py
python scorecard-extractor/make_fixture.py
python scorecard-extractor/extract.py scorecard-extractor/output/fixture.zip
python simulation/seeded_demo.py
python -m unittest discover -s tests -v
```

For Java and C++, follow the build commands in their respective project folders. MarketCast requires additional dependencies; Stata requires a licensed runtime.

## Provenance and limitations

- This collection includes full source programs, full code-only archival notebooks, and selected executable adaptations of existing academic projects, with AI-assisted development or editing. Original-source and collaboration attribution is maintained within each project.
- The econometrics research was collaborative work by Luis A. Nunez, Lucas Estrada and Luka Pilipovic. Its replication materials benefited from AI assistance. The stand-alone synthetic demo is not the actual study.
- Original course materials and private institutional, research and client records remain excluded. The public fixtures use invented numerical scenarios, names and attributes. Archival notebooks omit saved outputs and retain known limitations.
- [Validation record](VALIDATION.md) distinguishes newly tested programs from those that need additional software or private inputs. 

All rights reserved for original material owned by Luis Nunez; no claim is made to third-party or collaborative content and no additional redistribution license is granted.
