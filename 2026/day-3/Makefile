CXX := g++
CXXFLAGS := -std=c++23 -Wall -Wextra -Wpedantic -g -O0

TARGET := build/day3
SRC := src/main.cpp

.PHONY: all run clean rebuild

all: $(TARGET)

$(TARGET): $(SRC)
	@mkdir -p build
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

run: all
	./$(TARGET)

clean:
	rm -rf build

rebuild: clean all
