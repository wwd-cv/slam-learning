#include <cmath>
#include <iostream>

double distance(double x1,double y1,double x2,double y2){
    double dx = x2 - x1;
    double dy = y2 - y1;
    return std::sqrt(dx* dx + dy* dy);
}

void print_pose(double x,double y){
    std::cout << "pose x ="<< x <<"y = "<<y<<std::endl;
}

int main(){
    double d1 = distance(0.0,0.0,3.0,4.0);
    std::cout << "d1 = "<<d1 <<std::endl;
    std::cout << "d2 = "<<distance(0.0,0.0,6.0,8.0) <<std::endl;
    print_pose(1.0,2.0);
    print_pose(5.0,5.0);
    return 0;
}