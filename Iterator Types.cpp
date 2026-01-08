#include <vector>

int main() {
    std::vector Nums{1, 2, 3};

    decltype(Nums)::iterator A;
    decltype(Nums)::const_iterator B;
}