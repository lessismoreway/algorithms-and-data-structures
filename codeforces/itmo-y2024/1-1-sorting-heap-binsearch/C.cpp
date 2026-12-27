// C. Number of inversions

// time limit per test5 seconds
// memory limit per test256 megabytes

// Given an array A=⟨a1,a2,…,an⟩
//  of distinct integers. You have to find the number of pairs of indices (i,j)
//  such that i<j
//  and ai>aj
// .

// Input
// The first line of the input contains integer n
//  (1≤n≤500000
// ) — number of elements in array A
// .

// The second line contains the elements of the array ai
//  (0≤ai≤106
// ) separated by space. No two elements of the array coincide.

// Output
// Output one integer — the number of inversions in the given array.

// Examples
// InputCopy
// 4
// 1 2 4 5
// OutputCopy
// 0
// InputCopy
// 4
// 5 4 2 1
// OutputCopy
// 6

// counting inversions using merge sort

#include <iostream>
#include <cstddef>
#include <vector>
#include <utility>


std::pair<std::vector<int>, long long> merge(
        std::pair<std::vector<int>, long long> const &  l_pair, 
        std::pair<std::vector<int>, long long> const &  r_pair
    ) {
    auto const & left {l_pair.first};
    auto const & right {r_pair.first};
        
    std::size_t const arr_size {left.size() + right.size()};
    
    std::vector<int> arr;
    arr.reserve(arr_size);
    
    auto total {l_pair.second + r_pair.second};
    
    std::size_t i {0};
    std::size_t j {0};
    
    while (i < left.size() && j < right.size()) {
        if (left[i] <= right[j]) {
            arr.push_back(left[i++]);
        } else {
            arr.push_back(right[j++]);
            total += left.size() - i;
        }
    }
    
    while (i < left.size()) {
        arr.push_back(left[i++]);
    } 
    
    while (j < right.size()) {
        arr.push_back(right[j++]);
    }
    
    return {arr, total};
}

std::pair<std::vector<int>, long long> merge_sort(std::vector<int> const & arr) {
    if (arr.size() <= 1) {
        return {arr, 0};
    }
    std::size_t const mid {arr.size() / 2};
    std::vector<int> const left(arr.begin(), arr.begin() + mid);
    std::vector<int> const right(arr.begin() + mid, arr.end());
    
    return merge(merge_sort(left), merge_sort(right));
}

int main() {
    std::size_t n;
    std::cin >> n;
    
    std::vector<int> arr(n);
    
    for (std::size_t i {0}; i < n; ++i) {
        std::cin >> arr[i];
    }
    
    auto const sorted_arr_with_total {merge_sort(arr)};

    std::cout << sorted_arr_with_total.second;
    
    return 0;
}
