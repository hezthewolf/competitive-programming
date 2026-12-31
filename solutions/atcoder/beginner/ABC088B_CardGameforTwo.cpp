#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    int n{};
    std::cin >> n;

    std::vector<int> cards(n);
    for (int i{}; i < n; ++i) {
        std::cin >> cards[i];
    }

    int aliceSum{};
    int bobSum{};

    std::sort(cards.begin(), cards.end(), std::greater<>());

    for (int i{}; i < n; ++i) {
        if ((i % 2) == 0) {
            aliceSum += cards[i];
        } else {
            bobSum += cards[i];
        }
    }

    std::cout << aliceSum - bobSum;

    return 0;
}