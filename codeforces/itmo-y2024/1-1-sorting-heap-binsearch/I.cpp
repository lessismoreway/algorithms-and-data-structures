#include <iostream>
#include <cstddef>
#include <cmath>


int main() {
    int vf, vj;
    double a;
    std::cin >> vf >> vj >> a;
    
    double lo {0};
    double hi {1};
    
    auto get_time_by_x {
        [a, vf, vj](double const x) {
            return std::sqrt(x * x + (1 - a) * (1 - a)) / vf + std::sqrt((1 - x) * (1 - x) + a * a) / vj;
        }
    };
    
    for (std::size_t i {0}; i < 100; ++i) {
        auto const m1 {lo + (hi - lo) / 3};
        auto const m2 {hi - (hi - lo) / 3};
        
        auto const t1 {get_time_by_x(m1)};
        auto const t2 {get_time_by_x(m2)};
        
        if (t2 > t1) {
            hi = m2;
        } else {
            lo = m1;
        }
    }
    
    std::cout << (hi + lo) / 2;
    
    return 0;
}
