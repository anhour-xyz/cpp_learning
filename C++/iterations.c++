#include <iostream>

int main(){

    std::cout <<"Counting with a for loop" << std::endl;

    for (int i = 1; i <= 5; i++){
        std::cout << i << std::endl;
    }

    int count = 5;
    while (count > 0){
        std::cout << count << std::endl;
        count --;
    }

    return 0;
}