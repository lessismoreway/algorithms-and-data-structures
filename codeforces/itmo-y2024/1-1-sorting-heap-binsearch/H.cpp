// H. Square root and square
// time limit per test2 seconds
// memory limit per test256 megabytes
// Find x
//  such that x2+x−−√=C
//  with the precision at least 6 digits after the point.

// Input
// The sole line of the input contains one double 1.0≤C≤1010
// .

// Output
// The sole line of the output should contain the required x
// .

// Examples
// InputCopy
// 2.0000000000
// OutputCopy
// 1.0
// InputCopy
// 18.0000000000
// OutputCopy
// 4.0

#include <iostream>
#include <cmath>
#include <iomanip>


int main() {
    const double EPS {1e-6};
    
    double c;
    std::cin >> c;
    
    double l {0.0};
    double r {1e5};
    
    double x;
    double res;
    
    do {
        x = l + (r - l) / 2;
        res = x * x + std::sqrt(x);
        if (res > c) {
            r = x;
        } else {
            l = x;
        }
        x = l + (r - l) / 2;
    } while (std::abs(res - c) > EPS);
    
    std::cout << std::fixed << std::setprecision(10) << x << '\n';
    return 0;
}
