#include <iostream>


int addNumber(int x, int y){
    return x + y;
}

int main(){
    int a = 10;
    int b = 1;
    std::cout << addNumber(a,b) << std::endl;
    return 0;
}