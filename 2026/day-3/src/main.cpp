#include <algorithm>
#include <expected>
#include <iostream>
#include <print>
#include <filesystem>
#include <fstream>
#include <string>
#include <vector>

namespace fs =  std::filesystem;

auto get_matrix(const fs::path& path)
    -> std::expected<std::vector<std::vector<char>>, std::string>
{
    std::ifstream file{path};

    if (!file) {
        return std::unexpected{
            std::format("Failed to open {}", path.string())
        };
    }

    std::vector<std::vector<char>> matrix;
    std::string line;

    while (std::getline(file, line)) {
        std::vector<char> vector_line(line.begin(), line.end());
        matrix.push_back(vector_line);
    }

    return matrix;
}

auto main() -> int {
    const auto matrix = get_matrix("input.txt");

    if (!matrix) {
        std::println(std::cerr, "Error: {}", matrix.error());
        return 1;
    }

    std::println("Advent of code day 3");
    std::println("Input contains {} lines", matrix->size());

    std::vector<std::vector<char>> grid = *matrix;

    int rows = grid.size();
    int cols = grid[0].size();

    long long count = 0;

    for (int s = 1; s < std::max(rows, cols); ++s) {
        for (int r = 0; r + s < rows; ++r) {
            for (int c = 0; c + s < cols; ++c) {
                for (int t = 0; t < s; ++t) {
                    if (grid[r][c + t]         == '#' &&
                        grid[r + t][c + s]     == '#' &&
                        grid[r + s][c + s - t] == '#' &&
                        grid[r + s - t][c]     == '#') {
                        ++count;
                    }
                }
            }
        }
    }

    std::println("Result: {}", count);

    return 0;
}
