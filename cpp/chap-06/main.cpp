#include <iostream>

namespace animal{ 
    enum Snack{
        chicken,
        lion,
        giraffe,
        elephan,
        duck,
        snake,
        last
    };
};

int main(void){
    double array[5]{0, 1, 2, 3, 4};
    array[0] = 5.5;
    array[5] = 2.22;
    array[6] = 314;
    std::cout << array[0] << array[5] << array[6] << array[10];

    int x{};
    std::cout << '\n' << x;

    float tempCount[365]{};
    int legs[animal::last] = {2, 4, 4, 4, 2, 0};

    for (int i{1}; i < animal::last; ++i){
        int k{1};
        std::cout << "Animal №" << i << " has " << legs[i] << " legs\n"; 
    }
}