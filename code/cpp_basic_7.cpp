#include <iostream>
#include <string>
#include <vector>

int main() {
  std::vector<double> xs;
  xs.push_back(0.0);
  xs.push_back(1.0);
  xs.push_back(2.0);
  std::cout << "size=" << xs.size() << std::endl;
  std::cout << "xs[0]=" << xs[0] << " xs[2]=" << xs[2] << std::endl;

  double sum = 0.0;
  for (size_t i = 0; i < xs.size(); ++i) {
    sum += xs[i];
  }
  std::cout << "sum=" << sum << std::endl;

  std::string name = "corner";
  std::string label = name + "1";
  std::cout << "label=" << label << " length=" << label.size() << std::endl;
  return 0;
}