"""Generate fabricated institution/cohort rows, never real research data."""
import csv, random
from pathlib import Path
rng = random.Random(42)
target = Path(__file__).resolve().parent / "synthetic_panel.csv"
fields = ["opeid","cohort","state","spend23","tuition23","grad_rate","eng_share","governance","cohort_len","n_id","n_spend","n_tuition","earn1","earn5","earn10"]
with target.open("w", newline="") as output:
    writer = csv.DictWriter(output, fieldnames=fields)
    writer.writeheader()
    for i in range(48):
        for j in range(4):
            spend = 8000+rng.random()*14000+(45000 if i==0 else 0)
            tuition = 4000+rng.random()*10000
            grad = .35+rng.random()*.5
            eng = .02+rng.random()*.3
            base = 20000 + .10*spend + .08*tuition + 5000*grad + 1800*j + rng.gauss(0,1200)
            writer.writerow(dict(opeid=f"F{i:04d}", cohort=f"cohort-{j+1}", state=["AA","BB","CC","DD"][i%4], spend23=round(spend,2), tuition23=round(tuition,2), grad_rate=round(grad,4), eng_share=round(eng,4), governance=i%3+1, cohort_len=3, n_id=1, n_spend=4, n_tuition=4, earn1=round(base,2), earn5=round(base+8000+rng.gauss(0,1600),2), earn10="" if (i+j)%7==0 else round(base+15000+rng.gauss(0,2300),2)))
print(f"Created 192 fictional institution-cohort records: {target}")
