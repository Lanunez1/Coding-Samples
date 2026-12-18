# Institution-year data extraction — local-archive code sample

**Source:** College Scorecard historical extractor notebook, AI-assisted research support. The core archive filtering, aligned CSV schema, and per-year coverage loop are retained from the prior notebook. The Colab download and delivery code were removed; the command-line interface and synthetic test were added with AI assistance.

The input archive is local. Yearly institution-style files named `MERGEDYYYY_YY_PP.csv` are selected; other files are excluded. Missing columns are preserved as empty fields. Coverage excludes common suppressed or missing-value markers. Outputs: selected institution-year CSV, coverage summary CSV, and a ZIP package.

```sh
python scorecard-extractor/make_fixture.py
python scorecard-extractor/extract.py scorecard-extractor/output/fixture.zip
```

Expected fixture results: two annual files, four fictional institution-year rows, nonmissing instructional spending counts of one in each year. Synthetic fixture only; live acquisition, real data completeness, and downstream regression readiness are not verified. No original research dataset is included.

[Portfolio case study](https://lanunez1.github.io/Coding-Portfolio/projects/scorecard.html)

## Full original source cells

[Open the full code-only notebook](full_source.ipynb). All original code cells are included, with outputs removed. The original inputs are not bundled; the original notebook targets Colab and an external archive; its live download was not repeated. The adjacent portable demo is the validated version.
