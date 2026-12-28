#include <iostream>

int main(){
    int sum = 0;
    for(int i = 1;i <= 5;++i){
        sum += i;
        std::cout <<"i=" << i << "sum = " << sum <<std::endl;
    }
    std::cout << "final sum = " << sum <<std::endl;

    double x = 0.0;
    for(int step = 0;step<4 ;step++){
        x += 1.0;
    }
    std::cout <<"x=" <<x<<std::endl;
    return 0;
}