#include "solution.hpp"
#include <iostream>

int main() {
    using namespace practice;
    std::vector<int> a{5,-2,4,4,0}; sort_values(a);
    for (int value:a) std::cout << value << '\n';
}
