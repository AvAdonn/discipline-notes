#include <iostream>
#include <string_view>

int main(void){
    char any[]{"Somethink"};
    std::string_view str{any};
    std::cout << any << "  " << str;

    any[1] = 'N';
    std::cout << any << "  " << str;
}