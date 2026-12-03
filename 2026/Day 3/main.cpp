#include "../util/file_input.hpp"
#include <set>
#include <utility>

int main() {
  std::string input{fi::read_file("input.txt")};

  std::vector<std::string> grid = fi::stringToGrid(input);
  std::set<std::pair<int, int>> coords{};

  // find all '#'
  for (int row{0}; row < static_cast<int>(grid.size()); ++row) {
    for (int col{0}; col < static_cast<int>(grid[row].size()); ++col) {
      if (grid[row][col] == '#')
        coords.insert({col, row});
    }
  }

  int total_squares{0};

  for (const auto &[col1, row1] : coords) {
    for (const auto &[col2, row2] : coords) {
      // ensure the second point is right and below the first
      if (col2 <= col1 || row2 <= row1)
        continue;
      // check side lengths match
      if (col2 - col1 != row2 - row1)
        continue;

      // check remaining corners exist
      if (coords.contains({col1, row2}) && coords.contains({col2, row1}))
        ++total_squares;
    }
  }

  std::cout << total_squares << std::endl;

  return 0;
}
