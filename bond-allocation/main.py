# Public demonstration: fictional scenario inputs; original course adaptation retained.
"""SciPy adaptation of the supplied bond portfolio design course exercise."""
from pathlib import Path
import numpy as np
import pandas as pd
from scipy.optimize import linprog

def main():
    df=pd.read_csv(Path(__file__).with_name('portfolio.csv'),index_col='Bond')
    y=df['Yield (%)'].to_numpy(float)
    A=np.vstack([np.ones(len(df)),df.Quality-1.4,df.Maturity-5,(df.Type=='Muni').astype(int)])
    b=np.array([10,0,0,3])
    r=linprog(-y,A_ub=A,b_ub=b,bounds=(0,None),method='highs')
    if not r.success:
        raise RuntimeError(r.message)
    assert np.all(A@r.x<=b+1e-7) and np.all(r.x>=-1e-7)
    print('Objective:',-r.fun,'| allocated:',r.x.sum())
    print(pd.Series(r.x,index=df.index)[lambda s:s>1e-7].to_string())
    print('Weighted quality:',df.Quality@r.x/r.x.sum(),
          '| weighted maturity:',df.Maturity@r.x/r.x.sum())

if __name__ == '__main__':
    main()
