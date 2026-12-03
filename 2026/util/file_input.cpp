#include "file_input.hpp"
#include <iterator>
#include <sstream>

namespace fi {

std::string read_file(const std::string &path, ReadMode mode) {
  std::ifstream inputFile(path);

  if (!inputFile) {
    std::cerr << "Could not open file: " << path << std::endl;
    exit(EXIT_FAILURE);
  }

  if (mode == ReadMode::formatted) {
    // removes whitespace
    return {std::istream_iterator<char>(inputFile),
            std::istream_iterator<char>()};
  } else {
    // keeps whitespace
    return {std::istreambuf_iterator<char>(inputFile),
            std::istreambuf_iterator<char>()};
  }
}

std::vector<std::string> stringToGrid(const std::string &input) {
  std::vector<std::string> grid{};
  std::istringstream stream(input); // reads string as stream of inputs.
  std::string line{};

  while (std::getline(stream, line)) { // returns the line without newline
    if (!line.empty()) {               // Skip empty lines if necessary
      grid.push_back(line);
    }
  }
  return grid;
}

} // namespace fi
