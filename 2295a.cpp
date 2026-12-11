#include <ios>
#include <iostream>
#include <limits>
#include <print>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    unsigned int t;
    std::cin >> t;
    unsigned int n, ai, key;
    while (t-- > 0) {
        std::cin >> n;
        key = std::numeric_limits<unsigned int>::max();
        while (n-- > 0) {
            std::cin >> ai;
            if (ai % 3 != 2 && ai < key) {
                key = ai;
            }
        }
        std::println("{}", static_cast<int>(key));
    }
    return 0;
}
