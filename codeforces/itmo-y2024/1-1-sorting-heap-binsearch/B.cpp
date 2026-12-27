#include <iostream>
#include <cstddef>
#include <vector>

int main() {
    constexpr std::size_t max_value {100};
    
    std::size_t n;
    std::cin >> n;
    
    std::vector<std::size_t> counts(max_value + 1, 0);
    
    for (std::size_t i {0}; i < n; ++i) {
        int value;
        std::cin >> value;
        ++counts[value];
    }
    
    for (std::size_t v {0}; v <= max_value; ++v) {
        for (std::size_t j {0}; j < counts[v]; ++j) {
            std::cout << v << ' ';
        }
    }
                
    return 0;
}
