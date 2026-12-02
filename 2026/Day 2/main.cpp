#include <algorithm>
#include <fstream>
#include <iostream>
#include <iterator>
#include <map>
#include <string>

int traverse(std::string &input) {
  std::string pattern{"roygbv"};
  int i{0};
  int j{0};
  char prev{pattern[0]};
  int count{0};

  while (i < static_cast<int>(input.size())) {
    if (pattern[j] != prev && pattern[j] == input[i]) {
      ++i;
      prev = pattern[j];
    } else {
      prev = pattern[j];
      j < static_cast<int>(pattern.size() - 1) ? ++j : j = 0;
      ++count;
    }
  }
  return count;
}

void rearrange(std::string &input) {
  std::map<char, int> order{
      {'r', 1}, {'v', 2}, {'b', 3}, {'g', 4}, {'y', 5}, {'o', 6},
  };

  std::sort(input.begin(), input.end(),
            [&order](char a, char b) { return order.at(a) < order.at(b); });
}

int main() {
  std::ifstream inputFile("input.txt");

  if (!inputFile) {
    std::cerr << "Could not open file! :-(" << std::endl;
    return 1;
  }

  std::string instr{std::istream_iterator<char>(inputFile),
                    std::istream_iterator<char>()};

  std::cout << "Total Distance: " << traverse(instr) << std::endl;

  rearrange(instr);
  std::cout << "Total Distance Rearranged: " << traverse(instr) << std::endl;

  return 0;
}
