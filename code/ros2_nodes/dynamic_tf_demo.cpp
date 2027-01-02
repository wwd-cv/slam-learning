// ==============================
// 第一部分：头文件
// ==============================

#include <chrono>
#include <memory>

#include <rclcpp/rclcpp.hpp>
#include <geometry_msgs/msg/transform_stamped.hpp>
#include <tf2_ros/transform_broadcaster.h>
#include <tf2_ros/static_transform_broadcaster.h>

using namespace std::chrono_literals;


// ==============================
// 第二部分：定义机器人节点类
// ==============================

class DynamicTfDemo : public rclcpp::Node
{
public:

    // ① 构造函数
    DynamicTfDemo() : Node("dynamic_tf_demo")
    {
        // 创建动态 TF 广播器
        dynamic_broadcaster_ =
            std::make_shared<tf2_ros::TransformBroadcaster>(this);

        // 创建静态 TF 广播器
        static_broadcaster_ =
            std::make_shared<tf2_ros::StaticTransformBroadcaster>(this);

        // 创建定时器
        timer_ = this->create_wall_timer(
            100ms,
            [this]()
            {
                this->timer_callback();
            }
        );

    }  // 构造函数结束


private:

    // ② 成员函数
    void timer_callback()
    {
        x_ += speed_ * dt_;
        geometry_msgs::msg::TransformStamped t;
        t.header.stamp = this->get_clock()->now();
        t.header.frame_id = "map";
        t.child_frame_id = "base_link";

        t.transform.translation.x = x_;
        t.transform.translation.y = 0.0;
        t.transform.translation.z = 0.0;

        t.transform.rotation.x = 0.0;
        t.transform.rotation.y = 0.0;
        t.transform.rotation.z = 0.0;
        t.transform.rotation.w = 1.0;

        dynamic_broadcaster_->sendTransform(t);

        RCLCPP_INFO(
            this->get_logger(),
            "Robot position x = %.2f m",
            x_
        );

    }  // 回调函数结束


    // ③ 成员变量
    double x_ = 0.0;
    double speed_ = 0.5;
    double dt_ = 0.1;

    // 定时器指针
    rclcpp::TimerBase::SharedPtr timer_;

    // 动态广播器指针
    std::shared_ptr<tf2_ros::TransformBroadcaster>
        dynamic_broadcaster_;

    // 静态广播器指针
    std::shared_ptr<tf2_ros::StaticTransformBroadcaster>
        static_broadcaster_;

};  // 整个类定义结束，注意分号


// ==============================
// 第三部分：main 主函数
// ==============================

int main(int argc, char** argv)
{
    rclcpp::init(argc, argv);

    auto node = std::make_shared<DynamicTfDemo>();

    rclcpp::spin(node);

    rclcpp::shutdown();

    return 0;
}