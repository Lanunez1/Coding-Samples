"""Selected original EDA cells, with AI-assisted portability edits.
Run from anywhere: python netflix-eda/run_sample.py
Uses only a synthetic fixture, not the original historical Netflix data.
"""
from pathlib import Path
import matplotlib
matplotlib.use("Agg")
import pandas as pd
import matplotlib.pyplot as plt

BASE = Path(__file__).resolve().parent
OUT = BASE / "output"
OUT.mkdir(exist_ok=True)
df = pd.read_csv(BASE / "synthetic_catalog.csv")

# Selected original notebook cell 10; plot display replaced with file output when applicable.
count_type= df['type'].value_counts()
count_type

# Selected original notebook cell 12; plot display replaced with file output when applicable.
plt.figure(figsize=(10, 10))
plt.pie(count_type,
        labels = (count_type.index),
        autopct='%1.1f%%', 
        shadow=True)
plt.title('% Distrubution Movies vs Tv Shows')
plt.savefig(OUT / "cell_11.png", bbox_inches="tight")
plt.close()


# Selected original notebook cell 14; plot display replaced with file output when applicable.
year_count=df['release_year'].value_counts()
year_count

# Selected original notebook cell 16; plot display replaced with file output when applicable.
plt.figure(figsize=(20, 10))
year_count.plot(kind='bar', title='Releases of the Year', color='blue')
plt.grid(True)
plt.xlabel('Years')
plt.ylabel('Number')
from matplotlib.ticker import StrMethodFormatter
plt.gca().yaxis.set_major_formatter(StrMethodFormatter('{x:,.0f}'))
plt.tight_layout()
plt.savefig(OUT / "cell_15.png", bbox_inches="tight")
plt.close()

# Selected original notebook cell 31; plot display replaced with file output when applicable.
rating_count = df['rating'].value_counts()
rating_count

# Selected original notebook cell 64; plot display replaced with file output when applicable.
df['date_added'] = pd.to_datetime(df['date_added'], errors='coerce')
df['month'] = df['date_added'].dt.month
month_counts = df['month'].value_counts().sort_index()
months = {
    1: 'January', 2: 'February', 3: 'March', 4: 'April',
    5: 'May', 6: 'June', 7: 'July', 8: 'August',
    9: 'September', 10: 'October', 11: 'November', 12: 'December'
}
month_df = pd.DataFrame({
    'month_number': month_counts.index,
    'month_name': [months[m] for m in month_counts.index],
    'count': month_counts.values
})
month_df

# Selected original notebook cell 65; plot display replaced with file output when applicable.
plt.figure(figsize=(8, 7))
plt.bar(month_df['month_name'], month_df['count'], color='skyblue')
plt.grid(True)
plt.xlabel('Months')
plt.ylabel('Number')
plt.xticks(rotation=90)
plt.tight_layout()
from matplotlib.ticker import StrMethodFormatter
plt.gca().yaxis.set_major_formatter(StrMethodFormatter('{x:,.0f}'))
plt.savefig(OUT / "cell_64.png", bbox_inches="tight")
plt.close()

# Selected original notebook cell 70; plot display replaced with file output when applicable.
df['decade'] = (df['release_year'] // 10) * 10
Decade_count = df['decade'].value_counts().sort_index()
Decade_count

# Selected original notebook cell 71; plot display replaced with file output when applicable.
Decade_count.plot(kind='line', marker='o', color='#FFA500', figsize=(8, 5))
plt.title('Realeses per Decade')
plt.xlabel('Decades')
plt.ylabel('Number of Releases')
plt.grid(True)
plt.savefig(OUT / "cell_70.png", bbox_inches="tight")
plt.close()

assert int(count_type.sum()) == len(df)
assert int(month_counts.sum()) == int(df["date_added"].notna().sum())
print("Synthetic fixture title counts:", count_type.to_dict())
print("Recorded additions by month:", month_counts.to_dict())
print(f"Charts written to {OUT}")
