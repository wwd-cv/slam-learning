#include <iostream>
#include <Eigen/Dense>

int main(){
    Eigen::Vector3d v(1.0,2.0,3.0);

    Eigen::Matrix3d A;
    A << 1,2,3,
         0,1,4,
         5,6,0;

    std::cout << "v=\n" << v << "\n\n";
    std::cout << "A=\n" << A << "\n\n";
    std::cout << "A*v = \n" << A*v <<"\n";

    Eigen::Matrix3d A_inv = A.inverse();
    std::cout << "\nA_innv=\n" << A_inv << "\n\n";
    std::cout << "A * A_inv =\n" << A * A_inv << "\n\n";

    Eigen::Vector3d x = A.colPivHouseholderQr().solve(v);
    std::cout << "x (solve A*x=v) =\n" << x << "\n\n";
    std::cout << "check A * x =\n" << A * x << "\n";
    
    Eigen::MatrixXd M(4,2);
    M << 1,0,
         1,1,
         1,2,
         1,3;
    Eigen::VectorXd y(4);
    y << 1.0,2.1,2.9,4.2;
    Eigen::Vector2d coef = M.colPivHouseholderQr().solve(y);
    std::cout << "\nleast squares coef (intercept, slope) =\n" << coef << "\n";


    return 0;

}