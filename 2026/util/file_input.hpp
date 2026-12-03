#pragma once

#include <cstdlib>
#include <fstream>
#include <iostream>
#include <iterator>
#include <string>
#include <vector>

namespace fi {

enum class ReadMode { formatted, raw };

std::string read_file(const std::string &path, ReadMode mode = ReadMode::raw);

template <typename T> std::vector<T> read_file(std::string path) {
  std::ifstream inputFile(path);

  if (!inputFile) {
    std::cerr << "Could not open file: " << path << std::endl;
    exit(EXIT_FAILURE);
  }

  return {std::istream_iterator<T>(inputFile), std::istream_iterator<T>()};
}

std::vector<std::string> stringToGrid(const std::string &input);

} // namespace fi
