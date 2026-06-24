#include <iostream>
#include <string>
#include "../include/Cube.h"
#include "../include/Solver.h"

int main() {
    Cube myCube;

    std::cout << "=========================================\n";
    std::cout << "      Rubik's Cube Solver (C++)          \n";
    std::cout << "=========================================\n";
    std::cout << "Initial Solved State Map:\n";
    myCube.display();

    std::string scramble;
    std::cout << "Enter scramble sequence (e.g., 'R U F'): ";
    std::getline(std::cin, scramble);

    std::cout << "\nApplying scramble updates...\n";
    myCube.executeSequence(scramble);
    myCube.display();

    if (myCube.isSolved()) {
        std::cout << "Cube is already solved!\n";
    } else {
        std::cout << "Executing algorithm engine...\n";
        std::vector<std::string> solution = Solver::solve(myCube);
        
        std::cout << "Calculated Moves: ";
        for (const auto& move : solution) {
            std::cout << move << " ";
        }
        std::cout << "\n";

        // --- THE FIX ---
        // Actually apply the calculated moves back onto the cube object!
        for (const auto& move : solution) {
            myCube.move(move);
        }

        std::cout << "\nResulting Cube State (After Solution Execution):\n";
        myCube.display();
    }

    return 0;
}