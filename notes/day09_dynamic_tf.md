# Day 9 第四课：动态 TF 与时间同步故障排查

日期：2027-01-02

## 今日完成

- 复习 this 指针和 Lambda 捕获机制
- 复习 shared_ptr 与 unique_ptr
- 理解构造函数、成员变量、局部变量与访问权限
- 创建 dynamic_tf_demo 节点
- 使用100ms定时器模拟机器人匀速运动
- 发布 map 到 base_link 的动态TF
- 使用 tf2_echo 验证机器人位姿
- 排查 TF_OLD_DATA 时间戳异常

## 运动学模型

x(k+1) = x(k) + v*dt

速度为0.5m/s，时间步长为0.1s。
每次回调机器人前进0.05m。

## C++ 知识点

- this 指向当前对象
- [this] 捕获当前对象的指针副本
- 成员变量能够保存多次回调之间的状态
- 构造函数在创建对象时执行
- shared_ptr 通过共享所有权管理生命周期

## 实验结果

TF发布频率约10Hz。
X坐标从424.85m增长至425.35m，
时间间隔约1秒，符合理论速度。

## 工程故障排查

出现 TF_OLD_DATA 警告。

检查过程：
1. 确认没有重复TF发布者
2. 确认use_sim_time为false
3. 确认TF发布频率正常
4. 检查系统时间同步服务
5. 使用Python对比系统时钟与单调时钟
6. 检测到约17秒的时间前跳和回拨

怀疑VMware周期校时与Ubuntu网络校时发生冲突。

处理命令：
sudo vmware-toolbox-cmd timesync disable

保留Ubuntu网络校时，重新运行节点后，
连续观察数分钟未再出现警告。

## 明日计划

- RViz动态坐标系可视化
- base_link到camera_link静态变换
- 机器人圆周运动模型
- nav_msgs/Path轨迹发布
- RViz历史轨迹显示
