#include "file_input.hpp"
#include <iterator>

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

} // namespace fi
