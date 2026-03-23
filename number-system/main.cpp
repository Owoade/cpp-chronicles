  #include <iostream>

  int main(){
    int base_2 = 0b1000;
    int base_8 = 017;
    int base_10 = 10;
    int base_16 = 0x0f;

    std::cout << "base 2: " << base_2 << std::endl;
    std::cout << "base 8: " << base_8 << std::endl;
    std::cout << "base 10: " << base_10 << std::endl;
    std::cout << "base 16: " << base_16 << std::endl;
  }