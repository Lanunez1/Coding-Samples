"""Local-archive excerpt of the College Scorecard research-support notebook.
Original extraction loop and selected columns retained; AI-assisted changes:
local arguments, path portability, removal of Colab/network code, and fixture.
No external download, real institution data, or credentials bundled.
"""
import argparse, os, re, csv, zipfile
from pathlib import Path

COLUMNS = [
    'UNITID', 'OPEID', 'OPEID6', 'OPEID8', 'INSTNM', 'STABBR', 'MAIN',
    'PREDDEG', 'CONTROL', 'INEXPFTE', 'COSTT4_A', 'COSTT4_P',
    'TUITIONFEE_IN', 'TUITIONFEE_OUT', 'NPT4_PUB', 'NPT4_PRIV',
    'PCTPELL', 'C150_4', 'ADM_RATE', 'SAT_AVG', 'PCIP14', 'UGDS'
]
MEASURES = ['INEXPFTE', 'COSTT4_A', 'COSTT4_P', 'TUITIONFEE_IN',
            'TUITIONFEE_OUT', 'PCTPELL', 'C150_4', 'ADM_RATE', 'SAT_AVG', 'PCIP14']

def extract(zip_path: Path, output_dir: Path):
    ZIP_PATH = Path(zip_path)
    output_dir = Path(output_dir)
    output_dir.mkdir(parents=True, exist_ok=True)
    CSV_PATH = output_dir / "selected_historical_data.csv"
    SUMMARY_PATH = output_dir / "variable_coverage_by_year.csv"
    OUTPUT_ZIP = output_dir / "selected_historical_data.zip"
    if not zipfile.is_zipfile(ZIP_PATH):
        raise ValueError('The downloaded file is not a valid ZIP. Retry the download later or check the source URL.')

    with zipfile.ZipFile(ZIP_PATH) as source, CSV_PATH.open('w', newline='', encoding='utf-8') as dest:
        # Match yearly institution-level files; intentionally exclude program-level files.
        historical_files = sorted([
            name for name in source.namelist()
            if re.search(r'MERGED((?:19|20)\d{2})_(\d{2})_PP\.csv$', name, re.I)
            and not name.startswith('__MACOSX/')
        ])
        if not historical_files:
            raise ValueError('Could not find the annual MERGEDYYYY_YY_PP.csv files in the archive.')
        writer = csv.writer(dest)
        writer.writerow(['ACADEMIC_YEAR_START', 'ACADEMIC_YEAR_END', 'SOURCE_FILE'] + COLUMNS)
        summaries = []
        for filename in historical_files:
            match = re.search(r'MERGED((?:19|20)\d{2})_(\d{2})_PP\.csv$', filename, re.I)
            year = int(match.group(1))
            year_label = f'{year}-{year + 1}'
            row_count = 0
            coverage = {col: 0 for col in MEASURES}
            with source.open(filename) as binary_stream:
                import io
                text_stream = io.TextIOWrapper(binary_stream, encoding='utf-8-sig', newline='')
                reader = csv.reader(text_stream)
                raw_header = next(reader)
                index_map = {name.strip().upper(): idx for idx, name in enumerate(raw_header)}
                selected_indices = [index_map.get(name) for name in COLUMNS]
                missing_symbols = {'', 'NULL', 'PRIVACYSUPPRESSED', 'PS', 'NA', 'N/A'}
                for row in reader:
                    selected = [(row[i] if i is not None and i < len(row) else '') for i in selected_indices]
                    writer.writerow([year, year + 1, os.path.basename(filename)] + selected)
                    for name in MEASURES:
                        value = selected[COLUMNS.index(name)].strip().upper()
                        if value not in missing_symbols:
                            coverage[name] += 1
                    row_count += 1
            summaries.append({'ACADEMIC_YEAR_START': year, 'ACADEMIC_YEAR_END': year + 1,
                              'INSTITUTION_ROWS': row_count, **{f'{c}_NONMISSING': coverage[c] for c in MEASURES}})
            print(f'{year_label}: {row_count:,} institution rows selected')

    with SUMMARY_PATH.open('w', newline='', encoding='utf-8') as summary_file:
        coverage_writer = csv.DictWriter(summary_file, fieldnames=['ACADEMIC_YEAR_START', 'ACADEMIC_YEAR_END', 'INSTITUTION_ROWS'] + [f'{c}_NONMISSING' for c in MEASURES])
        coverage_writer.writeheader()
        coverage_writer.writerows(summaries)
    readme = "SOURCE: local supplied input archive. Confirm its origin before interpreting results.\n\nFILES: historical selected institution-year fields, and yearly variable coverage.\n\nCAUTION: Not yet a regression-ready dataset. Align cohorts and financial years; check missing data, institution IDs and inflation.\n"
    with zipfile.ZipFile(OUTPUT_ZIP, 'w', compression=zipfile.ZIP_DEFLATED, compresslevel=6) as dest:
        dest.write(CSV_PATH, CSV_PATH.name)
        dest.write(SUMMARY_PATH, SUMMARY_PATH.name)
        dest.writestr('README.txt', readme)

    print(f'Finished: {len(historical_files)} historical year-files; output size {OUTPUT_ZIP.stat().st_size/1e6:.1f} MB')
    return CSV_PATH, SUMMARY_PATH, OUTPUT_ZIP

if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("archive", type=Path)
    parser.add_argument("--output-dir", type=Path, default=Path(__file__).resolve().parent / "output")
    args = parser.parse_args()
    extract(args.archive, args.output_dir)
