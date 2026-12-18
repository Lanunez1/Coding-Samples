# MarketCast — offline forecasting sample

Selected actual forecasting functions from the supplied HWK4 notebook. The offline synthetic-data demo was an AI-assisted adaptation; original notebook author not separately identified in the supplied materials. This excerpt removes the optional live-market data-acquisition helper and uses a reproducible invented price series only.

```sh
python -m pip install -r marketcast/requirements.txt
python marketcast/demo.py
```

The existing functions perform rolling one-step forecasts with ARIMA(1,1,1), incorporating each held-out actual only after forecasting it, then compare MAE against the previous-observation baseline. A prior documented synthetic run returned ARIMA MAE 1.0160 and naive MAE 1.0142. **The code was syntax-checked, but the current package was not rerun end-to-end:** statsmodels is unavailable in the preparation environment. No real market prices, live-dashboard claims, or investment recommendations.

[Portfolio case study](https://lanunez1.github.io/Coding-Portfolio/projects/marketcast.html)

The full original forecasting module now includes the optional external yfinance download helper. Offline testing does not require that service. The live data helper and the current full module have not been executed here.
