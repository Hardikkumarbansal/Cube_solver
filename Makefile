CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17 -Iinclude

SRC = src/main.cpp src/Cube.cpp src/Solver.cpp
OBJ = $(SRC:.cpp=.o)
TARGET = CubeSolver

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) -o $@ $^ $(CXXFLAGS)

%.o: %.cpp
	$(CXX) -c -o $@ $< $(CXXFLAGS)

clean:
	rm -f src/*.o $(TARGET)

.PHONY: all clean