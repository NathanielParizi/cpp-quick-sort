#include "solution.hpp"
#include <cassert>

int main() {
    using namespace practice;
    std::mt19937 rng(12);
    for (int t=0;t<500;++t) {
        std::vector<int> a(t%64);
        for (int& x:a) x=static_cast<int>(rng()%65)-32;
        if (a.size()>1 && t%3==0) { a.front()=std::numeric_limits<int>::min(); a.back()=std::numeric_limits<int>::max(); }
        auto expected=a; std::sort(expected.begin(),expected.end());
        sort_values(a); assert(a==expected);
    }
}
