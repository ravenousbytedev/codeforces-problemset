#include <array>
#include <ios>
#include <iostream>
#include <numeric>
#include <print>

constexpr unsigned int n_max = 100;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    unsigned int t;
    std::cin >> t;
    unsigned int n;
    unsigned long long s;
    std::array<unsigned long long, n_max> a;
    while (t-- > 0) {
        std::cin >> n >> s;
        if (s < n * (n + 1) / 2) {
            std::println("-1");
            continue;
        }
        s -= n * (n + 1) / 2;
        std::iota(a.begin(), a.begin() + n, 1 + s / n);
        s %= n;
        for (unsigned int i = 0; i < n; ++i) {
            if (i >= n - s) {
                ++a[i];
            }
            std::print("{} ", a[i]);
        }
        std::println();
    }
    return 0;
}
