#include <iostream>
#include <cmath>
#include <map>
#include <memory>
#include <string>
#include <vector>

struct Pose2D
{
    double x;
    double y;
    double theta;

};

double path_length(const std::vector<Pose2D>& traj){
    double total = 0.0;
    for(size_t i = 1;i < traj.size(); ++i){
        double dx = traj[i].x - traj[i-1].x;
        double dy = traj[i].y - traj[i-1].y;
        total += std::sqrt(dx*dx + dy*dy);
    }
    return total;
}

int main() {

  // vector 存正方形轨迹

  std::vector<Pose2D> traj = {

      {0, 0, 0}, {1, 0, 0}, {1, 1, 0}, {0, 1, 0}, {0, 0, 0}};

  std::cout << "points=" << traj.size()

            << " length=" << path_length(traj) << " m" << std::endl;



  // map 按名字存关键帧

  std::map<std::string, Pose2D> keyframes;

  keyframes["start"] = traj.front();

  keyframes["corner1"] = traj[1];



  std::string query = "corner1";

  auto it = keyframes.find(query);

  if (it != keyframes.end()) {

    std::cout << query << ": x=" << it->second.x

              << " y=" << it->second.y << std::endl;

  } else {

    std::cout << query << " not found" << std::endl;

  }

  std::cout << "missing count=" << keyframes.count("missing") << std::endl;



  // unique_ptr 独占一个对象，用 -> 访问成员

  auto robot = std::make_unique<Pose2D>(Pose2D{2, 3, 0});

  std::cout << "unique_ptr robot: x=" << robot->x

            << " y=" << robot->y << std::endl;



  // shared_ptr 共享，use_count 看有几个主人

  auto shared = std::make_shared<Pose2D>(Pose2D{5, 5, 0});

  auto shared2 = shared;

  std::cout << "shared_ptr owners=" << shared.use_count() << std::endl;

  std::vector<Pose2D> empty;
std::vector<Pose2D> single = {{1, 1, 0}};
std::cout << "empty length=" << path_length(empty) << std::endl;
std::cout << "single length=" << path_length(single) << std::endl;

  

  return 0;

}