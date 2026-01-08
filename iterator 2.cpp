//
// Created by PravinMore on 08/01/2026.
//

#include <array>
#include <iostream>

class Character {
public:
    std::string GetName() { return "Anna"; }
};

int main() {
    std::array<Character, 3> Party;
    auto Start{Party.begin()};

    std::cout << "First: " << Start->GetName();
}