#include <iostream>

int addNum(int a, int b) {

    return a + b;

}

int main(){

    int a = 10;
    int b = 1;

    std::cout << addNum(a,b) << std::endl;
    return 0;
}