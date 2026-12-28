# C++ 基础二：string / map / 智能指针

## 完成内容
- 复习检验：Pose2D 复合、角度归一化、const 两种位置、vector 与 C 数组区别，复合复测通过
- 补推 Pose2D 日志 notes/day04.md
- 在 VS Code 中手打 code/trajectory.cpp 并编译运行通过
- vector 存正方形轨迹算总路程 4 m；map 按名字存关键帧并查找；unique_ptr 与 shared_ptr 示例
- 加练：空轨迹与单点轨迹路程均为 0，验证边界情况不越界

## 学到的概念
- std::string 自管内存，+ 拼接，size() 取长度，c_str() 转 C 风格字符串
- std::map 按名字查找，类似 Python dict；取值前先 find/count，直接用 [] 查不存在的键会新建默认值
- unique_ptr 独占、shared_ptr 共享计数，自动释放不用手动 free；ROS 2 的 SharedPtr 就是共享所有权
- 大对象传参用 const 引用：不拷贝、只读防改
- C++ 与 Python 分工：C++ 上车实时干活，Python 做原型验证、绘图与 AI

## 踩的坑
- 检验题暴露 C++ 基础不牢，靠逐题补讲和复测过关

## C++ 补课（零基础重捋）
- 手打 11 个练习：变量打印、运算判断、循环、函数、struct、class、vector/string、map、引用指针、智能指针、const/auto/范围 for/Lambda
- map 类比带名字的储物柜，智能指针类比带自动退房的房卡
- 学会读编译警告：statement has no effect 是漏了调用括号

## C++ 补课（零基础重捋）
- 手打 11 个练习：变量打印、运算判断、循环、函数、struct、class、vector/string、map、引用指针、智能指针、const/auto/范围 for/Lambda
- map 类比带名字的储物柜，智能指针类比带自动退房的房卡
- 学会读编译警告：statement has no effect 是漏了调用括号
