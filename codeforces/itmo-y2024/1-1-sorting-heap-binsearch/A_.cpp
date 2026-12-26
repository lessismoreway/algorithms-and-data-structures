// A. Simple sort

// time limit per test2 seconds
// memory limit per test64 megabytes

// In this problem, you need to implement any sorting algorithm, running in O(nlogn)
//  time. It is forbidden to use sorting and data structures built into the language.

// Given an array of integers. Your task is to sort it in non-decreasing order.

// Input
// The first line contains the integer n
//  (1≤n≤100000
// ), the number of elements in the array. The second line contains n
//  integers whose absolute value does not exceed 109
// .

// Output
// Output the same array in non-decreasing order.

// Example
// InputCopy
// 10
// 1 8 2 1 4 7 3 2 3 6
// OutputCopy
// 1 1 2 2 3 3 4 6 7 8 


// not in-place merge sort

#include <iostream>
#include <cstddef>
#include <vector>


std::vector<int> merge(std::vector<int> const & left, std::vector<int> const & right) {
    std::size_t const arr_size {left.size() + right.size()};
    
    std::vector<int> arr;
    arr.reserve(arr_size);
    
    std::size_t i {0};
    std::size_t j {0};
    
    while (i < left.size() && j < right.size()) {
        if (left[i] <= right[j]) {
            arr.push_back(left[i++]);
        } else {
            arr.push_back(right[j++]);
        }
    }
    
    while (i < left.size()) {
        arr.push_back(left[i++]);
    } 
    
    while (j < right.size()) {
        arr.push_back(right[j++]);
    }
    
    return arr;
}

std::vector<int> merge_sort(std::vector<int> const & arr) {
    if (arr.size() <= 1) {
        return arr;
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
    
    auto const sorted_arr {merge_sort(arr)};

    for (std::size_t i {0}; i < sorted_arr.size(); ++i) {
        std::cout << sorted_arr[i] << ' ';
    }
    
    return 0;
}
