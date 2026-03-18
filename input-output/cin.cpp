#include <iostream>

int main(){
    int age;
    std::string name;

    std::cout << "What is your name" << std::endl;
    std::cin >> name;

    std::cout << "What is your age" << std::endl;
    std::cin >> age;

    std::cout << "Your name is " << name << " and your age is " << age << std::endl;

    return 0;
}