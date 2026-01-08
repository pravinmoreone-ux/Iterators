//
// Created by PravinMore on 08/01/2026.
//

#include <iterator>
#include <iostream>
#include <vector>
#include <forward_list>

template <typename T>
concept RandomAccess = requires(T) {
    requires std::random_access_iterator<
      typename T::iterator>;
};

template <typename T>
concept NotRandomAccess = requires(T) {
    requires std::forward_iterator<
      typename T::iterator>;
    requires(!std::random_access_iterator<
      typename T::iterator>);
};

void SomeAlgo(RandomAccess auto Container) {
    std::cout << "Random Access Variation\n";
}

void SomeAlgo(NotRandomAccess auto Container) {
    std::cout << "Not Random Access Variation\n";
}

int main() {
    std::vector NumbersArray{1, 2, 3};
    SomeAlgo(NumbersArray);

    std::forward_list NumbersList{1, 2, 3};
    SomeAlgo(NumbersList);
}