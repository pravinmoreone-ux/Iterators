//
// Created by PravinMore on 08/01/2026.
//

#include <iostream>
#include <vector>

int main() {
    std::vector Nums{1, 2, 3, 4, 5};

    std::cout << "Third: "
      << *std::next(Nums.begin(), 2);
}