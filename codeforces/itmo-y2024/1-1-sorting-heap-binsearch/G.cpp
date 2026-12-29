// G. Very Easy Task

// time limit per test2 seconds
// memory limit per test256 megabytes

// The jury has one printed copy of a problem statement and needs n additional copies. There are two copy machines: one makes a copy in x seconds and the other in y seconds. Either machine or both may work at the same time, and a copy may be made from the original or from another copy. Find the minimum time needed to obtain n copies.

// Input
// The first line contains three integers n, x and y(1 ≤ n ≤ 2·108, 1 ≤ x, y ≤ 10).

// Output
// Print one number — minimal time in seconds to get n copies.

// Examples
// InputCopy
// 4 1 1
// OutputCopy
// 3
// InputCopy
// 5 1 2
// OutputCopy
// 4

#include<iostream>
#include<algorithm>


int main() {
    int n, x, y;
    std::cin >> n >> x >> y;
    
    int const fast {std::min(x, y)};
    int const slow {std::max(x, y)};
    
    int l {0};
    int r {(n - 1) * fast};
    
    while (r - l > 0) {
        int const add_t = l + (r - l) / 2;
        auto const n_by_t {1 + add_t / fast + add_t / slow};
        if (n_by_t >= n) {
            r = add_t;
        } else {
            l = add_t + 1;
        }
    }
    
    std::cout << fast + l;
    
    return 0;
}
