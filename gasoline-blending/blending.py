# Public demonstration: fictional scenario inputs; original course adaptation retained.
# Adaptation of blending_solved.ipynb; original course-solution attribution retained.
import numpy as np
from scipy.optimize import linprog

products = ["Regular", "Plus", "Premium"]
components = ["C1", "C2", "C3", "C4"]
min_rating = np.array([87, 90, 92])
min_delivery = np.array([30000, 20000, 10000])
max_delivery = np.array([55000, 45000, 25000])
price = np.array([45, 49, 52])
rating = np.array([86, 95, 85, 94])
supply = np.array([50000, 40000, 30000, 20000])
cost = np.array([30, 35, 29, 34])

def solve():
    profit = price[None, :] - cost[:, None]
    constraints, bounds = [], []
    for j in range(len(products)):
        row = np.zeros(profit.shape)
        row[:, j] = 1
        constraints.extend([row.ravel(), -row.ravel()])
        bounds.extend([max_delivery[j], -min_delivery[j]])
        quality = np.zeros(profit.shape)
        quality[:, j] = min_rating[j] - rating
        constraints.append(quality.ravel())
        bounds.append(0)
    for i in range(len(components)):
        row = np.zeros(profit.shape)
        row[i, :] = 1
        constraints.append(row.ravel())
        bounds.append(supply[i])
    result = linprog(-profit.ravel(), A_ub=constraints, b_ub=bounds,
                     bounds=(0, None), method="highs")
    if not result.success:
        raise RuntimeError(result.message)
    blend = result.x.reshape(profit.shape)
    totals = blend.sum(axis=0)
    octane = rating @ blend / totals
    assert np.all(totals >= min_delivery - 1e-6)
    assert np.all(totals <= max_delivery + 1e-6)
    assert np.all(blend.sum(axis=1) <= supply + 1e-6)
    assert np.all(octane >= min_rating - 1e-6)
    assert np.all(blend >= -1e-6)
    return -result.fun, blend, octane

if __name__ == "__main__":
    objective, blend, octane = solve()
    print(f"Optimal profit: {objective:,.2f}")
    for j, product in enumerate(products):
        print(f"{product}: {blend[:, j].sum():,.0f} units, octane {octane[j]:.2f}")
        for i, component in enumerate(components):
            print(f"  {component}: {blend[i, j]:,.2f}")
