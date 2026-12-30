#include <iostream>

int main() {
    int n, a, b;
    std::cin >> n >> a >> b;

    int count{};
    for (int i{1}; i <= n; ++i) {
        int sum{};
        int temp {i};
        while (temp > 0) {
            sum += temp % 10;
            temp /= 10;
        }

        if (sum >= a && sum <= b) {
            count += i;
        }
    }

    std::cout << count;

    return 0;
}