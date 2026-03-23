#include <iostream>

int main(){
    float pi {3.14f};
    double pi_double {3.141592653589793};
    long double pi_long_double {3.141592653589793238L};

    std::cout << "Size of Pi: " << sizeof(pi) << std::endl;
    std::cout << "Size of Pi double: " << sizeof(pi_double) << std::endl;
    std::cout << "Size of Pi long double: " << sizeof(pi_long_double) << std::endl;
}