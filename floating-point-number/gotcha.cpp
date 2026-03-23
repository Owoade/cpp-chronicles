#include <iostream>

int main(){
    float pi {3.14};
    double zero_value {0.0};

    // NaN
    std::cout << "Should be an Infinity value " << pi / zero_value << std::endl;
    std::cout << "Should be a NaN value " << zero_value / 0 << std::endl;
}