#include <iostream>
#include <random> 

constexpr int attempt{7};

int getRandom(int min, int max){
    static std::random_device rd;
    static std::mt19937 gen(rd());

    std::uniform_int_distribution<int> distrib(min, max);
    return distrib(gen);
}

int getValue(std::string b){
    while (true){
        int a{};
        std::cout << "Please, enter a " << b << "-value: ";
        std::cin >> a;
        if (std::cin.fail()){
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            std::cout << "Somethink went wrong!\n";
        }
        else{
            std::cin.ignore(10000, '\n');
            return a;
        }
    }
}



void checkAttempt(int number){
    for (int i{1}; i <= attempt; ++i){
        int try_at = getValue("try");
        if(try_at == number){
            std::cout << "Cong, ur winner!\n";
            break;
        }
        else if (try_at > number){
            std::cout << "Sorry, try less!\n";
        }
        else if(try_at < number){
            std::cout << "Sorry, try more!\n";
        }
    std::cout << "Cong, ur winner!\n" << "Ur namber-> " << number;
    }
}

int main(void){
    while (true){
        std::cout << "Do u want to play? -> ";
        char res;
        std::cin >> res;
        if (res == 'y'){
            int minValue = getValue("min");
            int maxValue = getValue("max");
            int number = getRandom(minValue, maxValue);
            std::cout << number << '\n';
            checkAttempt(number);
        }
        else if (res == 'n'){
            std::cout << "okk..";
            break;
        }
    }
}

