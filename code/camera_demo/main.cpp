#include <iostream>
#include <Eigen/Dense>
#include <vector>

bool projectPoint(
    const Eigen::Vector3d& P_c,
    const Eigen::Matrix3d& K,
    int width,
    int height,
    Eigen::Vector2d& pixel)
{
     // 1. 检查深度
    // 如果 Z <= 0，返回 false
    if(P_c(2) <= 0){
        std::cout << "Invalid depth!" << std::endl;
        return false;
    }
    // 2. 计算齐次坐标
    Eigen::Vector3d p = K * P_c;
    // 3. 归一化
    p = p / p(2);
    // 4. 提取 u 和 v
    double u = p(0);
    double v = p(1);
    // 5. 判断像素是否越界
    // 如果越界，返回 false
    if(u < 0 || u >= width || v < 0 || v>= height){
        std::cout<< "Out of Image!" << std::endl;
        return false;
    }
    // 6. 将结果写入 pixel
    pixel(0) = u;
    pixel(1) = v;
    // 7. 返回 true
    return true;
}

int main(){

    const int width = 640;
    const int height = 480;

    Eigen::Matrix3d K;
    K << 500,0,320,
         0,500,240,
         0,0,1;

    std::cout << "K = "<< std::endl;
    std::cout << K << std::endl;

    Eigen::Vector3d A_c(0.0,0.0,5.0);
    Eigen::Vector3d B_c(10.0,2.0,1.0);
    Eigen::Vector3d C_c(-4.0,0.0,5);
    Eigen::Vector3d D_c(3.2,0.0,5.0);

    std::vector<Eigen::Vector3d> points;
    points.push_back(A_c);
    points.push_back(B_c);
    points.push_back(C_c);
    points.push_back(D_c);

   for (const auto& P_c : points)
   {
    Eigen::Vector2d pixel;

    std::cout << "Current point: "
              << P_c.transpose() << std::endl;

    if (projectPoint(P_c, K, width, height, pixel))
    {
        std::cout << "Valid pixel: "
                  << pixel.transpose() << std::endl;
    }
    else
    {
        std::cout << "Invalid point!" << std::endl;
    }
   }
  return 0;
}