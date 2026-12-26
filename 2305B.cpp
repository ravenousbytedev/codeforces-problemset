#include <algorithm>
#include <array>
#include <bitset>
#include <ios>
#include <iostream>
#include <print>

constexpr unsigned int nm_max = 100;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    unsigned int t;
    std::cin >> t;
    unsigned int n, m;
    std::array<std::bitset<nm_max>, nm_max> layers;
    bool can_build_stable_wall;
    while (t-- > 0) {
        std::cin >> n >> m >> std::ws;
        for (unsigned int i = 0; i < n; ++i) {
            for (unsigned int j = 0; j < m; ++j) {
                layers[i][j] = std::cin.get() == '#';
            }
            std::cin.get();
        }
        std::sort(
            layers.begin(),
            layers.begin() + n,
            [](
                const std::bitset<nm_max> &lhs,
                const std::bitset<nm_max> &rhs
            ) -> bool {
                return lhs.count() < rhs.count();
            }
        );
        can_build_stable_wall = true;
        for (unsigned int i = 1; i < n; ++i) {
            if (
                (
                    layers[i].count() == layers[i - 1].count() &&
                    layers[i] != layers[i - 1]
                ) ||
                (
                    layers[i].count() > layers[i - 1].count() &&
                    (layers[i] & layers[i - 1]) != layers[i - 1]
                )
            ) {
                can_build_stable_wall = false;
                break;
            }
        }
        std::println("{}", can_build_stable_wall ? "YES" : "NO");
        layers.fill({});
    }
    return 0;
}
