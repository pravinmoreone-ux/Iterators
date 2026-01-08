//
// Created by PravinMore on 08/01/2026.
//

#include <forward_list>
#include <iostream>

int main() {
    std::forward_list Nums{1, 2, 3};
    auto Start{Nums.begin()};
    auto Second{++Nums.begin()};

    std::cout << "First: " << *Start;
    std::cout << "\nSecond: " << *(Second);
    std::cout << "\nThird: " << *(++Second);
}

