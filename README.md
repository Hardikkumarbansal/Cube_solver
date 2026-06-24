# Rubik's Cube Solver (C++)

An object-oriented Rubik's Cube modeling engine and algorithmic framework written from scratch in modern C++.

## Features
- **Object-Oriented Modeling:** The 3x3 Rubik's Cube structure is modeled as a state machine using multi-dimensional array face representations.
- **Official WCA Notation:** Full execution support for standard Singmaster/WCA rotational strings (`U`, `D`, `R`, `L`, `F`, `B`, primes, and half-turns).
- **Cross-Mapped Layout Engine:** Renders the cube inside terminals using a clear 2D unfolded cross projection.
- **Rule-Based Pattern Solver:** Iteratively parses layer positions to calculate algorithmic move sequences.

## Architecture
```text
├── include/       # Interface header templates (.h)
├── src/           # Implementation logic routines (.cpp)
└── Makefile       # Compilation automate mapping