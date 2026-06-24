#ifndef CUBE_H
#define CUBE_H

#include <vector>
#include <string>

enum FaceIndex { UP = 0, DOWN = 1, FRONT = 2, BACK = 3, LEFT = 4, RIGHT = 5 };
enum Color { WHITE, YELLOW, GREEN, BLUE, ORANGE, RED };

class Cube {
public:
    char faces[6][3][3];

    Cube();
    void display() const;
    bool isSolved() const;

    // Core Face Rotations (Singles, Primes, and Double Turns)
    void move(const std::string& notation);
    void executeSequence(const std::string& sequence);

private:
    void rotateFaceClockwise(int faceIdx);
    void rotateFaceCounterClockwise(int faceIdx);

    // Specific face move implementations
    void U(); void U_prime(); void U2();
    void D(); void D_prime(); void D2();
    void R(); void R_prime(); void R2();
    void L(); void L_prime(); void L2();
    void F(); void F_prime(); void F2();
    void B(); void B_prime(); void B2();
};

#endif