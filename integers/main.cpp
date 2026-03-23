#include <iostream>

int main(){
    int default_value {};
    int value {20};
    int squared_value {value * value};

    int size_of_int_value = sizeof(value);

    std::cout << "Squared value: " << squared_value << std::endl;
    std::cout << "Default value: " << default_value << std::endl;
    std::cout << "Size of int value: " << size_of_int_value << std::endl;
} 