#include <iostream>

int main(){

  double x1 = 0.0;
  double y1 = 0.0;
  double x2 = 3.0;
  double y2 = 4.0;
  double dx = x2 - x1;
  double dy = y2 - y1;
  double dist2 = dx *dx + dy *dy;
  std::cout << "dist2:" << dist2 <<std::endl;

  int a = 7;
  int b = 2;
  std::cout <<"a/b=" << a/b<<std::endl;
  std::cout <<"a*b=" << a*b<<std::endl;

  if(dist2 > 10.0){
    std::cout << "far" <<std::endl;
  }
  else{
    std::cout << "near" <<std::endl;
  }

  bool has_map = true;
  bool has_pose = false;
  if(has_map && has_pose){
    std::cout << "ready"<<std::endl;
  }
  else{
    std::cout << " not ready"<<std::endl;
  }
  return 0;
}