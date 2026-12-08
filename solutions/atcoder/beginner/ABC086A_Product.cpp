#include <iostream>

int main(){

    int a{};
    std::cin >> a;
    int b{};
    std::cin >> b;

    ((a * b) % 2) == 0 ? std::cout << "Even" : std::cout << "Odd";

    return 0;
}