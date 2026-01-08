//
// Created by PravinMore on 08/01/2026.
//

#include <array>
#include <iostream>

int main() {
    std::array Nums{1, 2, 3};
    std::cout << "Last: "
      << *std::next(Nums.end(), -1);
}