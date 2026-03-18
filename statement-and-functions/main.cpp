#include <iostream>

int sum_numbers(int first, int second){
    return first + second;
}

int main(){
    int first {3};
    /*
        Value will be truncated to 4 with a warning. 
        In the case of brace initialization, a compile error will be raised
    */
    int second = 4.5;

    int sum = sum_numbers(first, second);
    int new_sum = 5 + 6;

    std::cout << "SUM: ";
    std::cout << sum << std::endl;

    std::cout << "NEW SUM: ";
    std::cout << new_sum << std::endl;

    if (new_sum == sum){
        std::cout << "Both sum are the same" << std::endl;
    }
}

