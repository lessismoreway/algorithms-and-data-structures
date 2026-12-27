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


// in-place Hoare's quick sort

#include <iostream>
#include <cstddef>
#include <cstdlib>
#include <vector>
#include <utility>
#include <ctime>


std::vector<int>::iterator partition(std::vector<int>::iterator const left, std::vector<int>::iterator const right, int const pivot) {
    auto l {left};
    auto r {right - 1};
    
    while (true) {
        while (*l < pivot) {
            ++l;
        }
        
        while (*r > pivot) {
            --r;
        }
        
        if (l >= r) {
            return r;
        }
        
        std::iter_swap(l++, r--);
    }
}


void quick_sort(std::vector<int>::iterator const left, std::vector<int>::iterator const right) {
    if ((right - left) <= 1) {
        return;
    }
    
    int const pivot {*(left + std::rand() % (right - left))};
    
    auto const mid {partition(left, right, pivot)};
    
    quick_sort(left, mid + 1);
    quick_sort(mid + 1, right);
}


int main() {
    std::srand(static_cast<unsigned>(std::time(nullptr)));
    
    std::size_t n;
    std::cin >> n;
    
    std::vector<int> arr(n);
    
    for (std::size_t i {0}; i < n; ++i) {
        std::cin >> arr[i];
    }
    
    quick_sort(arr.begin(), arr.end());

    for (std::size_t i {0}; i < arr.size(); ++i) {
        std::cout << arr[i] << ' ';
    }
    
    return 0;
}


// For half-open [L, R), with pointers l and r:

// Invariant:

// all elements in [L, l) are <= pivot

// all elements in (r, R) are >= pivot

// elements in [l, r] are not yet classified

// Initial state:

// l = L, r = R - 1

// [L, L) is empty → invariant holds

// (R-1, R) is empty → invariant holds

// [L, R-1] is unclassified → invariant holds

// Each step:

// Advance l while a[l] < pivot.
// When it stops, a[l] >= pivot, and [L, l) is still <= pivot. Invariant holds.

// Retreat r while a[r] > pivot.
// When it stops, a[r] <= pivot, and (r, R) is still >= pivot. Invariant holds.

// If l >= r, stop.

// Swap a[l] and a[r].
// Now a[l] <= pivot and a[r] >= pivot.
// But the invariant is not yet restored for the next iteration, because l and r still point at the swapped elements.

// Advance l and retreat r: ++l; --r;.
// Now [L, l) includes the element that was just placed at the old l, which is <= pivot. And (r, R) includes the element placed at the old r, which is >= pivot. Invariant restored.
