# Public demonstration: fictional scenario inputs; original course adaptation retained.
"""SciPy set-partitioning adaptation of the supplied Ohadi routing exercise."""
from pathlib import Path
import numpy as np
import pandas as pd
from scipy.optimize import milp, Bounds, LinearConstraint

def main():
    df=pd.read_csv(Path(__file__).with_name('ohadi_routing.csv'))
    cols=df.columns[2:]
    rows=df['Distribution Center'].notna()
    A=df.loc[rows,cols].fillna(0).eq(1).to_numpy(int)
    demand=df.loc[rows,'Demand (lbs)'].to_numpy(float)
    length=df.iloc[-1,2:].to_numpy(float)
    for cap in [None,27000]:
        weights=demand@A
        ub=np.ones(len(cols)) if cap is None else (weights<=cap).astype(float)
        r=milp(length,integrality=np.ones(len(cols)),bounds=Bounds(0,ub),
               constraints=LinearConstraint(A,1,1))
        if not r.success:
            raise RuntimeError(r.message)
        x=np.rint(r.x)
        assert np.all(A@x==1) and np.all(x<=ub)
        print('Capacity:',cap,'| miles:',length@x,'| routes:',list(cols[x.astype(bool)]))

if __name__ == '__main__':
    main()
