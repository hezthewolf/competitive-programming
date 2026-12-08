#include <iostream>
#include <vector>

bool isOdd(const std::vector<int>& arr) {
    for (std::size_t i{}; i < arr.size(); ++i) {
        if ((arr[i] % 2) != 0) {
            return true;
        }
    }
    return false;
}

std::vector<int> updateArray(const std::vector<int>& arr) {
    std::vector<int> newArray{};
    newArray.reserve(arr.size());
    for (const auto& e: arr) {
        newArray.push_back(e / 2);
    }
    return newArray;
}

int main() {
    int n;
    std::cin >> n;

    std::vector<int> nums(n);
    int runCount{};


    for (std::size_t i{}; i < n; ++i) {
        std::cin >> nums[i];
    }

    if (isOdd(nums) == true) {
        std::cout << 0;
        return 0;
    }

    while (isOdd(nums) == false) {
        nums = updateArray(nums);
        runCount += 1;
    }

    std::cout << runCount;
}
