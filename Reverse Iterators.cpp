//
// Created by PravinMore on 08/01/2026.
//

#include <iostream>
#include <vector>
#include <algorithm>

void Log(int x) {
    std::cout << "Number: " << x << '\n';
}

int main() {
    std::vector Nums{1, 2, 3};
    std::for_each(
      Nums.rbegin(), Nums.rend(), Log);
}