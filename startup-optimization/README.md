# Startup investment optimization

Mixed-integer programming: choose binary projects to maximize return under a capital limit or minimize capital while reaching a return target. Sector, risk and duration constraints are enforced and independently checked after optimization.

## Inspect the implementation

- [Complete Python program](main.py)
- [Fictional input CSV](startup_invest.csv)
- [Actual execution output](execution.txt)

## Run

From this directory, with NumPy, pandas and SciPy installed (see root requirements):

```bash
python main.py
```

## Verified sample result

```text
Maximum return | capital: 100.0 | expected return: 272.0 | selected: ['A', 'B', 'C', 'F', 'G']
Minimum capital | capital: 73.0 | expected return: 202.0 | selected: ['A', 'B', 'E', 'F']
```

## Provenance and limitations

Full standalone SciPy implementation adapted from the supplied academic optimization exercise, with AI-assisted portability work. Original exercise materials and input data are not redistributed; public numerical inputs are invented. These outputs demonstrate model behavior, not empirical or commercial results. Verified locally using SciPy 1.17.0.
