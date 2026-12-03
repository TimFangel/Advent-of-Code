#include "../util/file_input.hpp"
#include <algorithm>
#include <iostream>
#include <map>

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
  std::string instr{fi::read_file("input.txt", fi::ReadMode::formatted)};

  std::cout << "Total Distance: " << traverse(instr) << std::endl;

  rearrange(instr);
  std::cout << "Total Distance Rearranged: " << traverse(instr) << std::endl;

  return 0;
}
