//
// Created by PravinMore on 08/01/2026.
//

#include <vector>
#include <iostream>

int main() {
    std::vector Nums{1, 2, 3, 4, 5};
    ptrdiff_t Distance{Nums.end() - Nums.begin()};
    std::cout << "Distance: " << Distance;
}