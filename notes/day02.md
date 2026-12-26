# Day 2：ROS 2 工作空间与第一个 C++ 节点

## 今日完成
- git pull 同步远程，盘点 ~/ros2_ws 结构：src 放源码，build/install/log 自动生成不手动维护
- colcon build 编译 my_cpp_pkg 与 my_py_pkg，source install/setup.bash 后能查到两个包
- 运行 Python 节点 py_node，打印 Hello Wrold；Ctrl+C 后 Traceback 是代码未处理键盘中断，无害
- 发现 my_cpp_pkg 只有 CMakeLists.txt 和 package.xml，是未注册节点的空包骨架
- 补写第一个 C++ 节点 cpp_node.cpp，并在 CMakeLists 注册 add_executable、ament_target_dependencies、install 三行
- 编译运行成功，打印 Hello from C++ node

## 学到的概念
- 节点骨架：init 初始化 -> 创建 Node -> spin 保持运行 -> shutdown 关闭，Python 与 C++ 一一对应
- C++ 类与继承：class CppNode : public rclcpp::Node，一个类就是一个节点
- 构造函数 CppNode() : Node("cpp_test") 把节点名传给父类
- 智能指针 std::make_shared 自动管理内存，不用手动 free
- 日常循环：改代码 -> colcon build 改动的包 -> source -> ros2 run；新终端必须重新 source

## 卡住的问题
- 暂无。source 时把 install 拼错成 insatll，看报错改对了

## 明天计划
- 按计划进入 Day 3
