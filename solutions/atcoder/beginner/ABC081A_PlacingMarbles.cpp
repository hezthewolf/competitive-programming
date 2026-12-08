#include <iostream>

int main() {
    int s{};
    std::cin >> s;

    int marbles{};

    while (s > 0) {
        if ((s % 10) == 1) {
            marbles += 1;
        }
        s /= 10;
    }

    std::cout << marbles << "\n";

    return 0;
}