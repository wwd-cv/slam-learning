#include <iostream>
#include <memory>

struct Pose2D
{
    /* data */
    double x;
    double y;
    ~Pose2D(){
        std::cout << "Pose2D destroyed" << std::endl;
    }
};

int main(){
    auto robot = std::make_unique<Pose2D>(Pose2D{1.0,2.0});
    std::cout << "robot x=" << robot->x << " y=" << robot->y << std::endl;
  auto shared = std::make_shared<Pose2D>(Pose2D{5.0, 5.0});
  std::cout << "owners=" << shared.use_count() << std::endl;

  {
    auto shared2 = shared;
    std::cout << "owners=" << shared.use_count() << std::endl;
  }
  std::cout << "owners=" << shared.use_count() << std::endl;
  return 0;

}
