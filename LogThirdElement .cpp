#include <iostream>
#include <vector>
#include <forward_list>

template <typename T>
void LogThirdElement(T Container) {
    std::cout << "\nThird Element: " <<
      *std::next(Container.begin(), 2);
}

int main() {
    std::vector NumsArray{1, 2, 3, 4, 5};
    std::vector NumsList{1, 2, 3, 4, 5};

    LogThirdElement(NumsArray);
    LogThirdElement(NumsList);
}