# Bond portfolio allocation

Linear programming: allocate a fictional budget across bonds while bounding weighted credit quality, maturity, and municipal exposure. Maximizes the modeled yield objective, then verifies the allocations against constraint limits. Yields are input percentage points; the objective is allocation-weighted percentage points, not a forecast.

## Inspect the implementation

- [Complete Python program](main.py)
- [Fictional input CSV](portfolio.csv)
- [Actual execution output](execution.txt)

## Run

From this directory, with NumPy, pandas and SciPy installed (see root requirements):

```bash
python main.py
```

## Verified sample result

```text
Objective: 61.66666666666669 | allocated: 10.000000000000004
Bond
A    0.666667
B    5.333333
C    4.000000
Weighted quality: 1.4000000000000001 | weighted maturity: 5.0
```

## Provenance and limitations

Full standalone SciPy implementation adapted from the supplied academic optimization exercise, with AI-assisted portability work. Original exercise materials and input data are not redistributed; public numerical inputs are invented. These outputs demonstrate model behavior, not empirical or commercial results. Verified locally using SciPy 1.17.0.
