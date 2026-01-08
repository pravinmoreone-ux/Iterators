#include <array>
#include <iostream>

int main() {
    std::array Nums{1, 2, 3};

    auto Start{Nums.begin()};
    auto End{Nums.end()};

    for (auto It{Start}; It != End; ++It) {
        std::cout << *It << ", ";
    }
}