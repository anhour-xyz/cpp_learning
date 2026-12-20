#include <iostream>

int main() {
    int num = 20;
    std::cout << "The value is: " << num << std::endl;
    std::cout << "Address Number is: " << &num << std::endl;

    int* ptr = &num;
    num ++;

    (*ptr)++;
    std::cout << "Address Number is: " << (*ptr) << std::endl;

}