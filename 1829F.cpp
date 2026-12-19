#include <array>
#include <ios>
#include <iostream>
#include <print>

constexpr unsigned int n_max = 200;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    unsigned int t;
    std::cin >> t;
    unsigned int n, m, u, v;
    std::array<unsigned int, n_max + 1> neighbor_count;
    unsigned int xy;
    while (t-- > 0) {
        std::cin >> n >> m;
        neighbor_count.fill(0);
        while (m-- > 0) {
            std::cin >> u >> v;
            ++neighbor_count[u];
            ++neighbor_count[v];
        }
        xy = 0;
        for (u = 1; u <= n; ++u) {
            if (neighbor_count[u] == 1) {
                ++xy;
            }
        }
        std::println("{} {}", n - xy - 1, xy / (n - xy - 1));
    }
    return 0;
}
