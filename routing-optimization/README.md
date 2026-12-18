# Distribution route optimization

Set partitioning with binary decisions: cover each distribution center exactly once while minimizing route mileage, with a second scenario enforcing vehicle capacity. The solver checks route eligibility and complete coverage.

## Inspect the implementation

- [Complete Python program](main.py)
- [Fictional input CSV](ohadi_routing.csv)
- [Actual execution output](execution.txt)

## Run

From this directory, with NumPy, pandas and SciPy installed (see root requirements):

```bash
python main.py
```

## Verified sample result

```text
Capacity: None | miles: 485.0 | routes: ['R5', 'R6']
Capacity: 27000 | miles: 580.0 | routes: ['R7', 'R8']
```

## Provenance and limitations

Full standalone SciPy implementation adapted from the supplied academic optimization exercise, with AI-assisted portability work. Original exercise materials and input data are not redistributed; public numerical inputs are invented. These outputs demonstrate model behavior, not empirical or commercial results. Verified locally using SciPy 1.17.0.
