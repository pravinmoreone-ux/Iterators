//
// Created by PravinMore on 08/01/2026.
//

#include <iostream>
#include <forward_list>

int main() {
    std::forward_list MyList { 1, 2, 3, 4, 5 };

    for (int x : MyList) {
        std::cout << x << ", ";
    }
}