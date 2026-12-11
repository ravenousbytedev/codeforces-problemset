#include <array>
#include <ios>
#include <iostream>
#include <print>

constexpr unsigned int n_max = 2e5;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    unsigned int t;
    std::cin >> t;
    unsigned int n, pi;
    std::array<unsigned int, n_max + 1> js;
    unsigned int i;
    unsigned long long distance;
    while (t-- > 0) {
        std::cin >> n;
        for (i = 1; i <= n; ++i) {
            std::cin >> pi;
            js[pi] = i;
        }
        i = 1;
        distance = 0;
        do {
            distance += js[n] < i ? i - js[n] : js[n] - i;
            i = js[n];
        } while (--n > 0);
        std::println("{}", distance);
    }
    return 0;
}
