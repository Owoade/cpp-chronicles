#include <iostream>
#include <cmath>

int main(){
    double value {3.5};
    std::cout << "The absolute value is: " << std::abs(value) <<std::endl;
    std::cout << "The exponential value is: " << std::exp(1) << std::endl;
    std::cout << "The rounded value is: " << std::round(value) << std::endl;
    std::cout << "The square root of 4 is: " << std::sqrt(4) << std::endl; 
    std::cout << "What is the 5 to the power of 3: " << std::pow(5, 3) << std::endl;
    std::cout << "What is 8 to the log of base 2: " << std::log2(8) << std::endl;
}