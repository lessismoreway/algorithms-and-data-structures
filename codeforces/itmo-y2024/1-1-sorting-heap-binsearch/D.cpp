// D. Heapify

// time limit per test3 seconds
// memory limit per test256 megabytes

// In this problem, you have to implement a data structure that supports two operations:

// insert(x) — add an integer x;
// extract — extract the maximal element.
// Input
// The first line of the input contains one integer n (1 ≤ n ≤ 100 000) — the number of performed operations.

// Next n lines contain operations, one per line. The operations of the first type have a format "0 x" where 1 ≤ x ≤ 107. The operations of the second type have a format "1".

// It is guaranteed that before any operation of the second kind the structure is not empty.

// Output
// The output should contain the results of extract operations in the corresponding order.

// Example
// InputCopy
// 7
// 0 100
// 0 10
// 1
// 0 5
// 0 30
// 0 50
// 1
// OutputCopy
// 100
// 50


// max heap using vector

#include <iostream>
#include <cstddef>
#include <vector>
#include <utility>

class MaxHeap {
    private:
    std::vector<int> data;
    std::size_t size;
    
    static bool has_p(std::size_t const node) {
        return node > 0;
    }
    
    static std::size_t get_p(std::size_t const node) {
        return (node - 1) / 2;
    }
    
    static std::size_t get_lc(std::size_t const node) {
        return node * 2 + 1;
    }
    
    static std::size_t get_rc(std::size_t const node) {
        return node * 2 + 2;
    }
    
    bool has_lc(std::size_t const node) {
        return size > node * 2 + 1;
    }
    
    bool has_rc(std::size_t const node) {
        return size > node * 2 + 2;
    }
    
    std::size_t get_greater_c(std::size_t const node) {
        std::size_t const lc {get_lc(node)};
        if (has_rc(node)) {
            std::size_t const rc {get_rc(node)};
            return (data[lc] >= data[rc]) ? lc : rc;
        } else {
            return lc;
        }
    }
    
    void sift_up() {
        std::size_t cur_node {size - 1};
        while (has_p(cur_node) && data[cur_node] > data[get_p(cur_node)]) {
            std::size_t const p {get_p(cur_node)};
            std::swap(data[cur_node], data[p]);
            cur_node = p;
        }
    }
    
    void sift_down() {
        std::size_t cur_node {0};
        while (has_lc(cur_node) && data[cur_node] < data[get_greater_c(cur_node)]) {
            std::size_t const gc {get_greater_c(cur_node)};
            std::swap(data[cur_node], data[gc]);
            cur_node = gc;
        }
    }
    
    public:
    MaxHeap() : data {}, size {0} {} 
    
    void insert(int const x) {
        data.push_back(x);
        ++size;
        sift_up();
    }
    
    int extract() {
        int const root {data.front()};
        data.front() = data.back();
        data.pop_back();
        --size;
        sift_down();
        return root;
    }
};


int main() {
    std::size_t n;
    std::cin >> n;
    
    MaxHeap heap {};
    
    for (std::size_t i {0}; i < n; ++i) {
        int op;
        std::cin >> op;
        if (op == 0) {
            int value;
            std::cin >> value;
            heap.insert(value);
        } else {
            std::cout << heap.extract() << ' ';
        }
    }
    
    
    return 0;
}
