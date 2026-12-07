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

auto read_input(const fs::path& path)
    -> std::expected<std::vector<std::string>, std::string>
{
    std::ifstream file{path};

    if (!file) {
        return std::unexpected{
            std::format("Failed to open {}", path.string())
        };
    }

    std::vector<std::string> lines;
    std::string line;

    while (std::getline(file, line)) {

        lines.push_back(std::move(line));
    }

    return lines;
}

auto main() -> int {
    const auto input = read_input("input.txt");

    if (!input) {
        std::println(std::cerr, "Error: {}", input.error());
        return 1;
    }

    std::println("Advent of code day 3");
    std::println("Input contains {} lines", input->size());

    for (const auto& line : *input) {
        std::println("{}", line);
    }

    return 0;
}
