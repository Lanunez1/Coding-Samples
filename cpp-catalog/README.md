# C++ creature catalog — object-oriented programming

A complete multi-file command-line catalog application from the original academic OOP project. It loads 151 fictional creatures from a CSV, searches by number or name, filters by primary type, and compares computed base-stat totals.

## Source code

- [Complete main program](Nunez_PokemonTP1.cpp)
- [Abstract/base class interface](Pokemon.h) · [implementation](Pokemon.cpp)
- [Typed subclass](TypedPokemon.h) · [example concrete subclass](GrassPokemon.cpp)
- [All class files](./) · [Fictional CSV](PokemonData.csv)
- [Verified terminal execution](execution.txt)

## Build and run

From this directory:

```bash
g++ -std=c++11 -Wall -Wextra *.cpp -o catalog
./catalog
```

The example transcript exercises lookup and comparison. Compilation succeeded and the program loaded all 151 records.

## Provenance

Academic project by Luis Nunez, with AI-assisted development and public portability edits. The original educational class identifiers remain in the source; the third-party character dataset and game assets are not included. All 151 names and statistics are invented for this public demo. The three sample labels and their display calls were adapted to match the fictional input safely. This is a standalone educational catalog, not a game or recreation.
