#include <iostream>
#include <map>
#include <string>

int main() {
  std::map<std::string, double> distances;
  distances["start"] = 0.0;
  distances["corner1"] = 1.0;
  distances["corner2"] = 2.0;
  std::cout << "size=" << distances.size() << std::endl;
  std::cout << "corner1=" << distances["corner1"] << std::endl;

  std::string query = "missing";
  if (distances.count(query) > 0) {
    std::cout << query << "=" << distances[query] << std::endl;
  } else {
    std::cout << query << " not found" << std::endl;
  }
  std::cout << "size after count=" << distances.size() << std::endl;

  double bad = distances["oops"];
  std::cout << "bad=" << bad << " size after []=" << distances.size()
            << std::endl;
  return 0;
}