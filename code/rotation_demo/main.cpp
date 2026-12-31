#include <iostream>
#include <cmath>
#include <Eigen/Dense>

int main(){
    const double pi = std::acos(-1.0);
    //1.xuanzhuanjuzhen 
    Eigen::Matrix3d Rz;
    Rz <<  0, -1, 0,
           1,  0, 0,
           0,  0, 1;
    Eigen::Vector3d x(1,0,0),y(0,1,0),z(0,0,1);
    std::cout << "Rz*x = " << (Rz * x).transpose() << std::endl;
    std::cout << "Rz*y = " << (Rz * y).transpose() << std::endl;
    std::cout << "Rz*z = " << (Rz * z).transpose() << std::endl;
    std::cout << "R*R^T =\n" << Rz * Rz.transpose() << std::endl;
    std::cout << "det = " << Rz.determinant() << std::endl;
    
    // 模块2：四元数，绕 z 轴 90 度
    Eigen::Quaterniond q(Eigen::AngleAxisd(pi / 2, Eigen::Vector3d::UnitZ()));
    std::cout << "q(w,x,y,z) = " << q.w() << " " << q.x() << " "
              << q.y() << " " << q.z() << std::endl;
    std::cout << "q norm = " << q.norm() << std::endl;
    std::cout << "q*x = " << (q * x).transpose() << std::endl;
    std::cout << "diff matrix vs quat = " << (Rz - q.toRotationMatrix()).norm() << std::endl;

    // 模块3：欧拉角 ZYX 与互转
    Eigen::Vector3d euler = Rz.eulerAngles(2, 1, 0);
    std::cout << "euler ZYX (rad) = " << euler.transpose() << std::endl;
    std::cout << "euler ZYX (deg) = " << (euler * 180.0 / pi).transpose() << std::endl;
    Eigen::Quaterniond q_from_R(Rz);
    std::cout << "q from R = " << q_from_R.w() << " " << q_from_R.x() << " "
              << q_from_R.y() << " " << q_from_R.z() << std::endl;
    
    // 加练：顺序不同，结果不同
    Eigen::Matrix3d Rx;
    Rx << 1, 0, 0,
          0, 0, -1,
          0, 1, 0;
    std::cout << "first Rx then Rz: " << (Rz * Rx * z).transpose() << std::endl;
    std::cout << "first Rz then Rx: " << (Rx * Rz * z).transpose() << std::endl;

    return 0;
}