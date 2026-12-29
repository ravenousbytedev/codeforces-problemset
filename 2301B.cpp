#include <ios>
#include <iostream>
#include <print>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    unsigned int t;
    std::cin >> t;
    unsigned int n, m, x, y;
    while (t-- > 0) {
        std::cin >> n >> m >> x >> y;
        if (x == 1 || x == n || y == 1 || y == m || n * m % 2 == 0) {
            std::println("Alice");
        } else {
            std::println("Bob");
        }
    }
    return 0;
}
