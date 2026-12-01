#include <algorithm>
#include <fstream>
#include <iostream>
#include <iterator>
#include <vector>

int main() {
  // Open file
  std::ifstream inputFile("input.txt");

  if (!inputFile) {
    std::cerr << "Could not open file! :-(" << std::endl;
    return 1;
  }

  // Read file content
  std::vector<int> nums{std::istream_iterator<int>(inputFile),
                        std::istream_iterator<int>()};

  std::sort(nums.begin(), nums.end());

  // <number, count>
  std::vector<std::pair<int, int>> occurences{};

  for (int n : nums) {
    if (!occurences.empty() && occurences.back().first == n) {
      ++occurences.back().second;
    } else {
      occurences.push_back({n, 1});
    }
  }

  std::sort(occurences.begin(), occurences.end(),
            [](auto a, auto b) { return a.second > b.second; });

  long result1{occurences[0].first * occurences[1].first * occurences[2].first};

  int last_element = occurences.size() - 1;

  long result2{occurences[last_element].first *
               occurences[last_element - 1].first *
               occurences[last_element - 2].first};

  std::cout << "Most occurences result: " << result1 << std::endl;
  std::cout << "Least occurences result: " << result2 << std::endl;

  return 0;
}
