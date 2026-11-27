#include <iostream>

int main(void){
    int a{};
    std::cout << a << ' ' << &a << ' ' << *&a << std::endl;

    std::cout << (a == *&a) << '\n';

    int array[5]{0, 1, 2, 3, 4};

    std::cout << array << std::endl;
    std::cout << &array << std::endl;
    std::cout << *array << ' ' << &array << ' ' << *&array << ' ' << &array[0];
}