#pragma once

#include <algorithm>
#include <limits>
#include <random>
#include <vector>

namespace practice {

inline void quick_range(std::vector<int>& a,std::size_t left,std::size_t right,std::mt19937& rng) {
    while (right-left>1) {
        int pivot=a[std::uniform_int_distribution<std::size_t>(left,right-1)(rng)];
        auto less=left,scan=left,greater=right;
        while (scan<greater) {
            if (a[scan]<pivot) std::swap(a[less++],a[scan++]);
            else if (a[scan]>pivot) std::swap(a[scan],a[--greater]);
            else ++scan;
        }
        if (less-left<right-greater) { quick_range(a,left,less,rng); left=greater; }
        else { quick_range(a,greater,right,rng); right=less; }
    }
}

inline void sort_values(std::vector<int>& a) {
    static thread_local std::mt19937 rng(std::random_device{}());
    quick_range(a,0,a.size(),rng);
}

} // namespace practice
