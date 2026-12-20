#include <iostream>

int main() {
    int scores[3] = {100, 99, 98};
    int* ptr = scores;
    std::cout << *(ptr) << std::endl;
    std::cout << ptr + 1 << std::endl;
    std::cout << *(ptr+1) << std::endl;
}