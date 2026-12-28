// E. Fast search

// time limit per test1 second
// memory limit per test512 megabytes

// You are given an array of n
//  integers a1,a2,…,an
// .

// Your task is to answer on the queries of the following type: How many items are between l
//  and r
// ?.

// Input
// The first line of the input contains n
//  — the length of the array (1≤n≤105
// ).

// The second line contains n
//  integers a1,a2,…,an
//  (−109≤ai≤109
// ).

// The third line contains integer k
//  — number of queries (1≤k≤105
// ).

// The following k
//  lines contain a pair of integers (l,r)
//  — query, described above (−109≤l≤r≤109
// ).

// Output
// The output must consist of k
//  integers — responses for the queries.

// Example
// InputCopy
// 5
// 10 1 10 3 4
// 4
// 1 10
// 2 9
// 3 4
// 2 2
// OutputCopy
// 5 2 2 0 


#include <iostream>
#include <algorithm>
#include <vector>
#include <cstddef>


std::vector<int>::iterator my_lower_bound(
    std::vector<int>::iterator l,
    std::vector<int>::iterator r,
    int const x
    ) {
    while (r - l > 0) {
        auto const mid {l + (r - l) / 2};
        
        if (*mid >= x) {
            r = mid;
        } else {
            l = mid + 1;
        }
    } 
    return l;
}


std::vector<int>::iterator my_upper_bound(
    std::vector<int>::iterator l,
    std::vector<int>::iterator r,
    int const x
    ) {
    while (r - l > 0) {
        auto const mid {l + (r - l) / 2};
        
        if (*mid > x) {
            r = mid;
        } else {
            l = mid + 1;
        }
    } 
    return l;
}


int main() {
    std::size_t n;
    std::cin >> n;
    
    std::vector<int> arr(n);
    for (std::size_t i {0}; i < n; ++i) {
        std::cin >> arr[i];
    }
    
    std::sort(arr.begin(), arr.end()); 
    
    std::size_t k;
    std::cin >> k;
    for (std::size_t i {0}; i < k; ++i) {
        int l, r;
        std::cin >> l >> r; 
        std::cout << my_upper_bound(arr.begin(), arr.end(), r) - my_lower_bound(arr.begin(), arr.end(), l) << ' ';
    }
    
    return 0;
}


