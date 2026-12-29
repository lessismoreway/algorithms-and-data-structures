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
        
        const auto it {static_cast<long long>(my_lower_bound(arr.begin(), arr.end(), x))};
       
        long long near{};
        if (it == arr.begin()) {
            near = *it;
        } else if (it == arr.end()) {
            near = *(it - 1);
        } else {
            const auto a_r {*it};
            const auto a_l {*(it - 1)};
            near = ((x - a_l) >= (a_r - x) ? a_l : a_r);
        }
        std::cout << near << '\n'; 
    }
    
    return 0;
}
