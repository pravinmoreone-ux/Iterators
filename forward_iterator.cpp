//
// Created by PravinMore on 08/01/2026.
//

#include <iterator>
#include <forward_list>
#include <iostream>

int main() {
    std::forward_list NumbersList{1, 2, 3};

    if constexpr (std::forward_iterator<
      decltype(NumbersList)::iterator>
    ) {
        std::cout << "It's a forward iterator";
    }

    if constexpr (!std::random_access_iterator<
      decltype(NumbersList)::iterator>
    ) {
        std::cout << " but not random access";
    }
}