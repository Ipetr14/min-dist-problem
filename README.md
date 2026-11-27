# Minimum Distance Problem

A competitive programming problem package for finding the shortest path between two vertices in a directed, unweighted graph. Output the distance and a corresponding path, or `-1` if the destination is unreachable. Created on Polygon for CodeForces contest "Проба Пера".

## Technologies

C++, D, and [testlib](https://github.com/MikeMirzayanov/testlib) for test generation, input validation, and answer checking.

## Contents

- `solutions/main_sol.cpp` — BFS solution with path reconstruction; O(n + m) time and memory.
- `solutions/*.d` — alternative solutions using repeated distance relaxation, with randomized, sequential, and active-vertex processing.
- `generators/` — random, chain-based, and square-grid graph generators.
- `validator.cpp` — validates input, supporting up to 100,000 vertices and 400,000 edges.
- `checker.cpp` — custom answer checker.
- `statements/` — Russian problem statement (PDF) and illustration.

## Run the main solution

```sh
g++ -std=c++17 -O2 solutions/main_sol.cpp -o solution
./solution < input.txt
```

Input: `n m`, followed by `m` directed edges `u v`, then the start and finish vertices `s f`. Vertices are numbered from 1. The generators, validator, and checker additionally require `testlib.h`, which is not included in this repository.

## Acknowledgement

Thanks to Ivan Kazmenko (Gassa) for developing the D solutions and supervising the overall development of the problem.
