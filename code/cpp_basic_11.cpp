#include <iostream>
#include <vector>

int main(){
    const double pi = 3.14159;
    std::cout << "pi=" << pi <<std::endl;

    std::vector<double> xs = {0.0,1.0,2.0};
    for(const auto& x:xs){
        std::cout << "x="<< x << std::endl;
    }

    int count = 0;
    auto on_timer = [&count](){
        ++count;
        std::cout << "timer count=" <<count << std::endl;
    };
    on_timer();
    on_timer();
    return 0;
}