# Public demonstration: fictional scenario inputs; original course adaptation retained.
"""SciPy adaptation of the supplied startup investment course exercise."""
from pathlib import Path
import numpy as np
import pandas as pd
from scipy.optimize import milp, Bounds, LinearConstraint

def main():
    df = pd.read_csv(Path(__file__).with_name('startup_invest.csv'), index_col='Project')
    capital = df['Capital ($M)'].to_numpy(float)
    returns = df['Expected return ($M)'].to_numpy(float)
    base = np.vstack([(df.Sector=='IT').astype(int), (df.Sector=='Healthcare').astype(int),
                      (df.Risk=='Low').astype(int)-(df.Risk=='High').astype(int),
                      (df.Duration<=4).astype(int)])
    scenarios = [('Maximum return',-returns,capital,-np.inf,100),
                 ('Minimum capital',capital,returns,200,np.inf)]
    for label, objective, extra, lower, upper in scenarios:
        a=np.vstack([base,extra])
        lb=np.array([-np.inf,1,0,3,lower])
        ub=np.array([2,np.inf,np.inf,np.inf,upper])
        r=milp(objective,integrality=np.ones(len(df)),bounds=Bounds(0,1),
               constraints=LinearConstraint(a,lb,ub))
        if not r.success:
            raise RuntimeError(r.message)
        x=np.rint(r.x)
        assert np.all(a@x>=lb-1e-7) and np.all(a@x<=ub+1e-7)
        print(label, '| capital:',capital@x,'| expected return:',returns@x,
              '| selected:',list(df.index[x.astype(bool)]))

if __name__ == '__main__':
    main()
