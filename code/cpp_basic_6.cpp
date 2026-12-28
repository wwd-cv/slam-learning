#include <iostream>

class Pose2D{
    public:
    Pose2D(double x,double y,double theta)
     : x_(x),y_(y),theta_(theta){}

     void print() const {
        std::cout << "x= " <<x_ <<"y= " << y_<<"theta="<<theta_<<std::endl;
     }

     void move(double dx, double dy) {

    x_ += dx;

    y_ += dy;}

     private:
     double x_;
     double y_;
     double theta_;

};

int main(){
    Pose2D robot(1.0,2.0,0.0);
    robot.print();
    robot.move(3.0,0.0);
    robot.print();

}