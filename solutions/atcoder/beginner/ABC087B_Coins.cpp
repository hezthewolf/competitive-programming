#include <iostream>
#include <vector>

int main() {
    int a, b, c, x;
    std::cin >> a >> b >> c >> x;

    int count{};

    for (std::size_t i{}; i <= a; ++i) {
        for (std::size_t j{}; j <= b; ++j) {
            int remainder = x - (500 * i) - (100 * j);

            if ((remainder >= 0) && (remainder % 50 == 0)) {
                int k = remainder / 50;

                if (k <= c) {
                    ++count;
                }
            }
        }
    }

    std::cout << count;


    return 0;
}