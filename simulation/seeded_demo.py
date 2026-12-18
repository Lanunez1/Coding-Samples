"""Run the existing course-case simulation with a reproducible seed."""
from pathlib import Path
import random, runpy
random.seed(42)
runpy.run_path(str(Path(__file__).resolve().parent / 'simulation.py'), run_name='__main__')
