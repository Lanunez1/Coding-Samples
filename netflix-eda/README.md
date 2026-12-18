# Netflix catalog exploratory analysis — selected notebook cells

**Source:** selected original code cells from Luis Nunez’s historical catalog-analysis notebook. The original CSV is unavailable. Presentation and portability edits are AI-assisted; this is not a full independent replication.

- [Selected notebook](selected_analysis.ipynb) contains original cell code, with a changed local data-loading cell and a synthetic fixture. Outputs are intentionally cleared.
- [Runnable script](run_sample.py) uses the same selected cell logic, replacing interactive plotting with file output. Includes count consistency assertions.
- [Synthetic fixture](synthetic_catalog.csv) contains invented titles only. Its results are unrelated to historical Netflix totals.

From the repository root, install the base requirements and run:

```sh
python netflix-eda/run_sample.py
```

The fixture has eight titles (five Movie, three TV Show) and seven valid addition dates. The script writes charts to `netflix-eda/output/`. On the original notebook, some missing-value, cast/country, and duration logic needs review. Those cells are not included in this sample. The reported historical charts remain in the [case study](https://lanunez1.github.io/Coding-Portfolio/projects/netflix.html).

## Full original source cells

[Open the full code-only notebook](full_source.ipynb). All original code cells are included, with outputs removed. The original inputs are not bundled; the unmodified notebook has known data-cleaning and grouping issues and is not claimed to run end-to-end. The adjacent portable demo is the validated version.
