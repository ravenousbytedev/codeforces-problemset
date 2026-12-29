#include <array>
#include <bitset>
#include <ios>
#include <iostream>
#include <print>

constexpr unsigned int n_max = 30, ai_max = 100;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    unsigned int t;
    std::cin >> t;
    unsigned int n;
    std::array<unsigned int, n_max> a;
    std::bitset<ai_max + 1> can_remove;
    unsigned int removal_count;
    while (t-- > 0) {
        std::cin >> n;
        for (unsigned int i = 0; i < n; ++i) {
            std::cin >> a[i];
            for (unsigned int j = 0; j <= i; ++j) {
                can_remove[a[i] + a[j]] = true;
            }
        }
        removal_count = 0;
        for (unsigned int i = 0; i < n; ++i) {
            if (can_remove[a[i]]) {
                ++removal_count;
            }
        }
        std::println("{}", removal_count);
        can_remove.reset();
    }
    return 0;
}
