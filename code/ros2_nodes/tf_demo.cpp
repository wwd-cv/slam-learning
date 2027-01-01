#include <rclcpp/rclcpp.hpp>
#include <geometry_msgs/msg/transform_stamped.hpp>
#include <tf2_ros/static_transform_broadcaster.h>
#include <cmath>

class TfDemo : public rclcpp::Node {
public:
  TfDemo() : Node("tf_demo"){
    // 广播员：负责把变换喊给全系统，静态表示不变
    broadcaster_ = std::make_shared<tf2_ros::StaticTransformBroadcaster>(this);
    
    // 第一条：map -> base_link，机器人站在地图 (2,1,0)，左转 90 度
    geometry_msgs::msg::TransformStamped t1;
    t1.header.stamp = this->get_clock()->now();
    t1.header.frame_id = "map";
    t1.child_frame_id = "base_link";
    t1.transform.translation.x = 2.0;            // 平移 t
    t1.transform.translation.y = 1.0;
    t1.transform.translation.z = 0.0;

    // 旋转用四元数存，绕 z 90 度：x,y=0，z=w=0.7071
    // 注意 ROS 消息字段顺序 x,y,z,w，和 Eigen 的 w,x,y,z 相反
    t1.transform.rotation.x = 0.0;
    t1.transform.rotation.y = 0.0;
    t1.transform.rotation.z = std::sin(M_PI / 4);
    t1.transform.rotation.w = std::cos(M_PI / 4);

    // 第二条：base_link -> camera_link，相机在车头前 0.2 米、高 0.1 米，不转
    geometry_msgs::msg::TransformStamped t2;
    t2.header.stamp = this->get_clock()->now();
    t2.header.frame_id = "base_link";
    t2.child_frame_id = "camera_link";
    t2.transform.translation.x = 0.0;
    t2.transform.translation.y = 0.3;
    t2.transform.translation.z = 0.1;
    t2.transform.rotation.x = 0.0;
    t2.transform.rotation.y = 0.0;
    t2.transform.rotation.z = 0.0;
    t2.transform.rotation.w = 1.0;  // w=1 表示不旋转

    broadcaster_->sendTransform({t1,t2});
    RCLCPP_INFO(this->get_logger(), "TF published: map->base_link->camera_link");
  }
private:
  std::shared_ptr<tf2_ros::StaticTransformBroadcaster> broadcaster_;
};

int main(int argc,char * argv[]){
    rclcpp::init(argc,argv);
    rclcpp::spin(std::make_shared<TfDemo>());
    rclcpp::shutdown();
    return 0;
}
