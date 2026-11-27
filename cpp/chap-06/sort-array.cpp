#include <iostream>
#include <random>
#include <utility>

int main(void){
    const int length{17};
    int array[length]{};

    for (int i{}; i <= length - 1; ++i){
        static std::random_device rd;
        static std::mt19937 gen(rd());

        std::uniform_int_distribution<int> distrib(0, 500);
        array[i] = distrib(gen);
        std::cout << "Element: " << array[i] << " | Index: " << i << '\n';
    }
    std::cout << "\n|==========================================|" << std::endl;

    for (int i{}; i <= length - 1; ++i){
        std::cout << array[i] << ", ";
    }

    for (int first{}; first < length - 1; ++first){
        int smaller = first;
        for (int current = smaller + 1; current < length; ++current){
            if (array[current] < array[smaller]){
                smaller = current;
            }
        }
        std::swap(array[first], array[smaller]); 
    }
    std::cout << "\n|==========================================|\n";
    for (int i{}; i < length; ++i){
        std::cout << array[i] << ", ";
    }
}
