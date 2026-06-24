#include "../include/Cube.h"
#include <iostream>
#include <sstream>

Cube::Cube() {
    char colorChars[] = {'W', 'Y', 'G', 'B', 'O', 'R'}; 
    for (int f = 0; f < 6; f++) {
        for (int r = 0; r < 3; r++) {
            for (int c = 0; c < 3; c++) {
                faces[f][r][c] = colorChars[f];
            }
        }
    }
}

void Cube::display() const {
    for (int r = 0; r < 3; r++) {
        std::cout << "    ";
        for (int c = 0; c < 3; c++) std::cout << faces[UP][r][c];
        std::cout << "\n";
    }
    std::cout << "\n";
    for (int r = 0; r < 3; r++) {
        for (int c = 0; c < 3; c++) std::cout << faces[LEFT][r][c]; std::cout << "  ";
        for (int c = 0; c < 3; c++) std::cout << faces[FRONT][r][c]; std::cout << "  ";
        for (int c = 0; c < 3; c++) std::cout << faces[RIGHT][r][c]; std::cout << "  ";
        for (int c = 0; c < 3; c++) std::cout << faces[BACK][r][c];
        std::cout << "\n";
    }
    std::cout << "\n";
    for (int r = 0; r < 3; r++) {
        std::cout << "    ";
        for (int c = 0; c < 3; c++) std::cout << faces[DOWN][r][c];
        std::cout << "\n";
    }
    std::cout << "-----------------------\n";
}

bool Cube::isSolved() const {
    for (int f = 0; f < 6; f++) {
        char match = faces[f][0][0];
        for (int r = 0; r < 3; r++) {
            for (int c = 0; c < 3; c++) {
                if (faces[f][r][c] != match) return false;
            }
        }
    }
    return true;
}

void Cube::rotateFaceClockwise(int faceIdx) {
    char temp = faces[faceIdx][0][0];
    faces[faceIdx][0][0] = faces[faceIdx][2][0];
    faces[faceIdx][2][0] = faces[faceIdx][2][2];
    faces[faceIdx][2][2] = faces[faceIdx][0][2];
    faces[faceIdx][0][2] = temp;
    temp = faces[faceIdx][0][1];
    faces[faceIdx][0][1] = faces[faceIdx][1][0];
    faces[faceIdx][1][0] = faces[faceIdx][2][1];
    faces[faceIdx][2][1] = faces[faceIdx][1][1];
    faces[faceIdx][1][1] = temp;
}

void Cube::U() {
    rotateFaceClockwise(UP);
    char temp[3] = {faces[FRONT][0][0], faces[FRONT][0][1], faces[FRONT][0][2]};
    for(int i=0; i<3; i++) {
        faces[FRONT][0][i] = faces[RIGHT][0][i];
        faces[RIGHT][0][i] = faces[BACK][0][i];
        faces[BACK][0][i]  = faces[LEFT][0][i];
        faces[LEFT][0][i]  = temp[i];
    }
}
void Cube::U_prime() { U(); U(); U(); }
void Cube::U2() { U(); U(); }

void Cube::D() {
    rotateFaceClockwise(DOWN);
    char temp[3] = {faces[FRONT][2][0], faces[FRONT][2][1], faces[FRONT][2][2]};
    for(int i=0; i<3; i++) {
        faces[FRONT][2][i] = faces[LEFT][2][i];
        faces[LEFT][2][i]  = faces[BACK][2][i];
        faces[BACK][2][i]  = faces[RIGHT][2][i];
        faces[RIGHT][2][i] = temp[i];
    }
}
void Cube::D_prime() { D(); D(); D(); }
void Cube::D2() { D(); D(); }

void Cube::R() {
    rotateFaceClockwise(RIGHT);
    char temp[3] = {faces[UP][0][2], faces[UP][1][2], faces[UP][2][2]};
    for(int i=0; i<3; i++) {
        faces[UP][i][2]    = faces[FRONT][i][2];
        faces[FRONT][i][2] = faces[DOWN][i][2];
        faces[DOWN][i][2]  = faces[BACK][2-i][0];
        faces[BACK][2-i][0]= temp[i];
    }
}
void Cube::R_prime() { R(); R(); R(); }
void Cube::R2() { R(); R(); }

void Cube::L() {
    rotateFaceClockwise(LEFT);
    char temp[3] = {faces[UP][0][0], faces[UP][1][0], faces[UP][2][0]};
    for(int i=0; i<3; i++) {
        faces[UP][i][0]    = faces[BACK][2-i][2];
        faces[BACK][2-i][2]= faces[DOWN][i][0];
        faces[DOWN][i][0]  = faces[FRONT][i][0];
        faces[FRONT][i][0] = temp[i];
    }
}
void Cube::L_prime() { L(); L(); L(); }
void Cube::L2() { L(); L(); }

void Cube::F() {
    rotateFaceClockwise(FRONT);
    char temp[3] = {faces[UP][2][0], faces[UP][2][1], faces[UP][2][2]};
    for(int i=0; i<3; i++) {
        faces[UP][2][i]    = faces[LEFT][2-i][2];
        faces[LEFT][2-i][2]= faces[DOWN][0][i];
        faces[DOWN][0][i]  = faces[RIGHT][2-i][0];
        faces[RIGHT][2-i][0]= temp[i];
    }
}
void Cube::F_prime() { F(); F(); F(); }
void Cube::F2() { F(); F(); }

void Cube::B() {
    rotateFaceClockwise(BACK);
    char temp[3] = {faces[UP][0][0], faces[UP][0][1], faces[UP][0][2]};
    for(int i=0; i<3; i++) {
        faces[UP][0][i]    = faces[RIGHT][i][2];
        faces[RIGHT][i][2] = faces[DOWN][2][2-i];
        faces[DOWN][2][2-i]= faces[LEFT][2-i][0];
        faces[LEFT][2-i][0] = temp[i];
    }
}
void Cube::B_prime() { B(); B(); B(); }
void Cube::B2() { B(); B(); }

void Cube::move(const std::string& m) {
    if (m == "U") U(); else if (m == "U'") U_prime(); else if (m == "U2") U2();
    else if (m == "D") D(); else if (m == "D'") D_prime(); else if (m == "D2") D2();
    else if (m == "R") R(); else if (m == "R'") R_prime(); else if (m == "R2") R2();
    else if (m == "L") L(); else if (m == "L'") L_prime(); else if (m == "L2") L2();
    else if (m == "F") F(); else if (m == "F'") F_prime(); else if (m == "F2") F2();
    else if (m == "B") B(); else if (m == "B'") B_prime(); else if (m == "B2") B2();
}

void Cube::executeSequence(const std::string& sequence) {
    std::stringstream ss(sequence);
    std::string currentMove;
    while (ss >> currentMove) {
        move(currentMove);
    }
}