#include <iostream>
#include <vector>

int main() {
    std::vector Nums{1, 2, 3, 4, 5};

    auto First{Nums.begin()};
    auto Third{std::next(First, 2)};
    auto Second{std::prev(Third, 1)};

    std::cout << "First: " << *First;
    std::cout << "\nSecond: " << *Second;
    std::cout << "\nThird: " << *Third;
}