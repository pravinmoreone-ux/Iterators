//
// Created by PravinMore on 08/01/2026.
//Bidirectional iterators allow us to advance through our collection one step at a time, in either direction. This is done by overloading the ++ operators for forward iteration, and the -- operators for reverse iteration

#include <iostream>
#include <list>

int main() {

    std::list Nums{1,2,3};
    auto Iterator{Nums.begin()};

    std::cout << "First: " << *Iterator << '\n';
    std::cout << "Second: " << *(++Iterator)<< '\n';
    std::cout << "Third: " << *(--Iterator)<< '\n';
    return 0;
}

