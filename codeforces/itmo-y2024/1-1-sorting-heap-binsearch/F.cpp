// F. Approximate Binary Search

// time limit per test2 seconds
// memory limit per test256 megabytes

// You are given two arrays. The first array is sorted in nondecreasing order, and the second array contains integer queries. For each query, find an element of the first array closest to it, that is, one with the minimum absolute difference. If there are several such elements, choose the smallest one.

// Input
// The first line contains two integers n and k (1 ≤ n, k ≤ 105). The second line contains n integers sorted in nondecreasing order. The third line contains k query integers. The absolute value of every number in both arrays does not exceed 2·109.

// Output
// For each of the k queries, print on a separate line the closest element of the first array. If there are several such elements, print the smallest one.

// Example
// InputCopy
// 5 5
// 1 3 5 7 9
// 2 4 8 1 6
// OutputCopy
// 1
// 3
// 7
// 1
// 5

#include <iostream>
#include <vector>
#include <cstddef>

std::vector<int>::iterator my_lower_bound(
    std::vector<int>::iterator l, 
    std::vector<int>::iterator r, 
    int const x
    ) {
    while (r - l > 0) {
        auto const mid {l + (r -l) / 2};
        if (*mid >= x) {
            r = mid;
        } else {
            l = mid + 1;
        }
    }
    return l;
}

int main() {
    std::size_t n, k;
    std::cin >> n >> k;
    std::vector<int> arr(n);
    for (std::size_t i {0}; i < n; ++i) {
        std::cin >> arr[i];
    }
    
    for (std::size_t i {0}; i < k; ++i) {
        int x;
        std::cin >> x;
        
        const auto it {my_lower_bound(arr.begin(), arr.end(), x)};
       
        int near{};
        if (it == arr.begin()) {
            near = *it;
        } else if (it == arr.end()) {
            near = *(it - 1);
        } else {
            int const a_r {*it};
            int const a_l {*(it - 1)};
            long long const d_left {static_cast<long long>(x) - a_l};
            long long const d_right {static_cast<long long>(a_r) - x};
            near = (d_left <= d_right ? a_l : a_r);
        }
        std::cout << near << '\n'; 
    }
    
    return 0;
}
