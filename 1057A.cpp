#include <array>
#include <ios>
#include <iostream>
#include <print>
#include <ranges>
#include <vector>

constexpr unsigned int n_max = 200000;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    unsigned int n;
    std::cin >> n;
    std::array<unsigned int, n_max + 1> p;
    for (unsigned int i = 2; i <= n; ++i) {
        std::cin >> p[i];
    }
    std::vector<unsigned int> path { n };
    path.reserve(n);
    while (path.back() != 1) {
        path.push_back(p[path.back()]);
    }
    for (unsigned int i : std::ranges::reverse_view { path }) {
        std::print("{} ", i);
    }
    std::println();
    return 0;
}
