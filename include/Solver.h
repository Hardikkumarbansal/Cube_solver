#ifndef SOLVER_H
#define SOLVER_H

#include "Cube.h"
#include <string>
#include <vector>

class Solver {
public:
    // Implements a rule-based layer execution engine
    static std::vector<std::string> solve(Cube& cube);

private:
    static void solveWhiteCross(Cube& cube, std::vector<std::string>& solution);
    static void solveWhiteCorners(Cube& cube, std::vector<std::string>& solution);
};

#endif