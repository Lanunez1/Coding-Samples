# Offline demonstration: synthetic data, not real market prices.
import numpy as np
import pandas as pd
from forecasting import evaluate_forecasts, forecast_next_day

if __name__ == "__main__":
    rng = np.random.default_rng(42)
    dates = pd.bdate_range("2025-01-01", periods=250)
    close = pd.Series(100 + np.cumsum(rng.normal(0.08, 1, len(dates))), index=dates, name="Close")
    results = evaluate_forecasts(close, test_size=30)
    forecast = forecast_next_day(close)
    assert len(results["arima_predictions"]) == 30
    assert np.isfinite([results["arima_mae"], results["naive_mae"], forecast]).all()
    print("OFFLINE DEMO — synthetic prices, not investment data")
    print(f"ARIMA MAE: {results['arima_mae']:.4f}")
    print(f"Naive MAE: {results['naive_mae']:.4f}")
    print(f"Next-day forecast: {forecast:.2f}")
