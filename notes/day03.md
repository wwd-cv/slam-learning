# Day 3：话题发布/订阅（2026-12-26 提前完成）

## 完成内容
- 给 cpp_test 节点加发布者：往 /chatter 发 std_msgs/msg/String，定时器每 1 秒触发回调组装并发布。
- 写订阅者节点 sub_node（节点名 cpp_sub）：订阅 /chatter，收到消息打印 I heard。
- 双节点联调成功：订阅者从当前计数接上，1 Hz 连续接收；ros2 topic echo /chatter 和 ros2 topic info 验证通过。

## 学到的概念
- 节点/话题/消息：节点是干活的程序，话题是频道，消息是带格式的数据；发布者不知道订阅者是否存在。
- create_publisher / create_subscription / create_wall_timer 的用法，Lambda 回调写法。
- 用新库要注册三处：package.xml 依赖、CMakeLists find_package、ament_target_dependencies 链接。
- spin 是事件循环，调度定时器和消息回调。
- 排查命令：ros2 node list、ros2 topic list/echo/hz/info。

## 踩的坑
- 无。依赖一次补齐，编译一次通过。
