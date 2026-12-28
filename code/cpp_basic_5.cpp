#include <iostream>

struct Pose2D {
  double x;
  double y;
  double theta;
};

void print_pose(Pose2D p) {
  std::cout << "x=" << p.x << " y=" << p.y
            << " theta=" << p.theta << std::endl;
}

int main() {
  Pose2D robot;
  robot.x = 1.0;
  robot.y = 2.0;
  robot.theta = 0.0;
  print_pose(robot);

  robot.x += 3.0;
  print_pose(robot);

  Pose2D goal{5.0, 5.0, 1.57};
  print_pose(goal);
  return 0;
}