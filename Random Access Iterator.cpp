//
// Created by PravinMore on 08/01/2026.
//

#include <vector>
#include <iostream>

int main() {
    std::vector Nums{1, 2, 3, 4, 5};

    auto Iterator{Nums.begin()};
    auto Fifth{Iterator + 4};

    std::cout << "First: " << *Iterator;
    std::cout << "\nFifth: " << *(Fifth);
    std::cout << "\nThird: " << *(Fifth -= 2);
}