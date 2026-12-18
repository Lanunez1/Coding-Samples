"""Verification of selected runnable samples against invented fixtures."""
import csv
import importlib.util
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]

def load_source(name, path):
    spec = importlib.util.spec_from_file_location(name, path)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module

class SampleTests(unittest.TestCase):
    def test_netflix_script(self):
        result = subprocess.run([sys.executable, str(ROOT / "netflix-eda/run_sample.py")],
                                cwd=ROOT, text=True, capture_output=True, check=True)
        self.assertIn("{'Movie': 5, 'TV Show': 3}", result.stdout)
        self.assertTrue((ROOT / "netflix-eda/output/cell_11.png").is_file())

    def test_notebook_cells(self):
        # Execute the selected code cells headlessly without a notebook server.
        import matplotlib
        matplotlib.use("Agg")
        from matplotlib import pyplot as plt
        from unittest.mock import patch
        notebook = json.loads((ROOT / "netflix-eda/selected_analysis.ipynb").read_text())
        ns = {}
        previous = Path.cwd()
        try:
            os.chdir(ROOT / "netflix-eda")
            with patch.object(plt, "show"):
                for cell in notebook["cells"]:
                    if cell["cell_type"] == "code":
                        self.assertEqual(cell["outputs"], [])
                        exec(compile("".join(cell["source"]), "<original selected cell>", "exec"), ns)
                self.assertEqual(int(ns["count_type"].sum()), 8)
                self.assertEqual(int(ns["month_counts"].sum()), 7)
        finally:
            plt.close("all")
            os.chdir(previous)

    def test_scorecard_extractor(self):
        fixture = load_source("fixture", ROOT / "scorecard-extractor/make_fixture.py")
        extractor = load_source("extractor", ROOT / "scorecard-extractor/extract.py")
        with tempfile.TemporaryDirectory() as tmp:
            archive = fixture.write_fixture(Path(tmp) / "fixture.zip")
            selected, coverage, bundle = extractor.extract(archive, Path(tmp) / "out")
            with selected.open() as f:
                rows = list(csv.DictReader(f))
            self.assertEqual(len(rows), 4)
            self.assertEqual({r["ACADEMIC_YEAR_START"] for r in rows}, {"2020", "2021"})
            with coverage.open() as f:
                summary = list(csv.DictReader(f))
            self.assertEqual([r["INEXPFTE_NONMISSING"] for r in summary], ["1", "1"])
            self.assertEqual([r["PCTPELL_NONMISSING"] for r in summary], ["1", "1"])
            self.assertTrue(bundle.is_file())

    def test_stata_fixture(self):
        subprocess.run([sys.executable, str(ROOT / "stata-econometrics/make_fixture.py")],
                       cwd=ROOT, check=True, capture_output=True)
        with (ROOT / "stata-econometrics/synthetic_panel.csv").open() as f:
            rows = list(csv.DictReader(f))
        self.assertEqual(len(rows), 192)
        self.assertEqual(len({(r["opeid"], r["cohort"]) for r in rows}), 192)
        self.assertTrue(any(r["earn10"] == "" for r in rows))

    def test_seeded_simulation(self):
        run = subprocess.run([sys.executable, str(ROOT / "simulation/seeded_demo.py")],
                             cwd=ROOT, check=True, capture_output=True, text=True)
        self.assertIn("Average customers served per week: 143.93", run.stdout)
        self.assertIn("Average percentage of days closed due to extreme heat: 2.43%", run.stdout)

if __name__ == "__main__":
    unittest.main()
