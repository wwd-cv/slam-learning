#include <iostream>   // 打印 cout
#include <cmath>      // acos 算 pi
#include <Eigen/Dense> // Eigen 矩阵库

int main() {
  const double pi = std::acos(-1.0);  // pi 约 3.14159

  // 造一个位姿盒子，先是单位位姿：不转、不搬
  Eigen::Isometry3d T = Eigen::Isometry3d::Identity();

  // 装入旋转：绕 z 轴转 pi/2，也就是左转 90 度
  // AngleAxisd(角度, 轴)，UnitZ() 是现成的 (0,0,1)
  T.rotate(Eigen::AngleAxisd(pi/2,Eigen::Vector3d::UnitZ()));

  // 装入平移：机器人原点在地图 (2,1,0)
  // pretranslate 的 pre 表示平移在地图系里加
  // 对应公式先转后搬，写成 translate 顺序就反了
  T.pretranslate(Eigen::Vector3d(2, 1, 0));

  // 点 P 在机器人坐标系：正前方 1 米，左手边 0.5 米
  Eigen::Vector3d p_robot(1, 0.5, 0);

  // 一步变换：T * 点，内部就是 R*p + t
  Eigen::Vector3d p_map = T * p_robot;
  std::cout << "p_map = " << p_map.transpose() << std::endl;

  // 逆变换：把地图点变回机器人系，应回到 (1, 0.5, 0)
  std::cout << "back = " << (T.inverse() * p_map).transpose() << std::endl;

  // 打印 4x4 齐次矩阵：左上 R，右上 t，底行 0 0 0 1
  std::cout << "T matrix:\n" << T.matrix() << std::endl;
  return 0;
}