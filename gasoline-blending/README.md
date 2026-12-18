# Gasoline blending optimization

Linear programming: allocate feedstock components across fuel grades while satisfying availability, octane and delivery bounds; maximize modeled blend margin. The solution is checked against every constraint.

## Inspect the implementation

- [Complete Python program](blending.py)
- Fictional inputs are defined at the top of the program.
- [Actual execution output](execution.txt)

## Run

From this directory, with NumPy, pandas and SciPy installed (see root requirements):

```bash
python blending.py
```

## Verified sample result

```text
Optimal profit: 2,038,333.33
Regular: 55,000 units, octane 87.00
  C1: 46,666.67
  C2: 5,833.33
  C3: 1,944.44
  C4: 555.56
Plus: 45,000 units, octane 90.00
  C1: 0.00
  C2: 22,500.00
  C3: 22,500.00
  C4: 0.00
Premium: 25,000 units, octane 92.00
  C1: 0.00
  C2: 0.00
  C3: 5,555.56
  C4: 19,444.44
```

## Provenance and limitations

Full standalone SciPy implementation adapted from the supplied academic optimization exercise, with AI-assisted portability work. Original exercise materials and input data are not redistributed; public numerical inputs are invented. These outputs demonstrate model behavior, not empirical or commercial results. Verified locally using SciPy 1.17.0.
