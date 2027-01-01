# Day 8 SE(3) 与 TF2
- 公式 p_map = R*p_robot + t，先转后搬；4x4 矩阵左上 R、右上 t、底行 0 0 0 1
- T_A_B：把 B 系点变到 A 系；复合右边先动手
- Eigen Isometry3d 位姿盒子，pretranslate 平移在地图系加
- TF2 坐标系树 map->base_link->camera_link，静态变换广播一次，动态变换持续更新
- 验证：camera 前方 0.2 高 0.1 时地图坐标 (2,1.2,0.1)；改左侧 0.3 后 (1.7,1,0.1)，预测与 tf2_echo 一致
- 坑：类名大小写 TfDemo；translation 管位置、rotation 是四元数分量不是角度；ROS 四元数顺序 xyzw
- 抽查：队列长度 10 已补上，Lambda [this] 半对
