#include "rclcpp/rclcpp.hpp"

class CppNode : public rclcpp::Node
{
public:
  CppNode() : Node("cpp_test")
  {
    RCLCPP_INFO(this->get_logger(), "Hello from C++ node!");
  }
};

int main(int argc, char * argv[])
{
  rclcpp::init(argc, argv);
  auto node = std::make_shared<CppNode>();
  rclcpp::spin(node);
  rclcpp::shutdown();
  return 0;
}
