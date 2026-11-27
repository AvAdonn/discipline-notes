#include <iostream>

int main() {
    int secret_code = 777; // Лежить на стеку поруч із масивом
    double array[5]{};

    // Записуємо дані за межі масиву — і випадково затираємо байти secret_code
    array[5] = 999.99; 

    // secret_code може перетворитися на випадкове число, хоча ми його не чіпали!
    std::cout << secret_code << "\n"; 

    std::cout << "Адреса array:       " << &array << "\n";
    std::cout << "Кінець array:       " << (void*)(&array + 1) << "\n";
    std::cout << "Адреса secret_code: " << &secret_code << "\n";
}