#include <array>
#include <bitset>
#include <ios>
#include <iostream>
#include <print>
#include <vector>

constexpr unsigned int xyi_max = 1000;

void visit(
    unsigned int xi,
    unsigned int yi,
    std::array<std::vector<unsigned int>, xyi_max> hor,
    std::array<std::vector<unsigned int>, xyi_max> ver,
    std::array<std::bitset<xyi_max + 1>, xyi_max + 1> &unvisited
) {
    unvisited[xi][yi] = false;
    for (unsigned int y : hor[xi]) {
        if (unvisited[xi][y]) {
            visit(xi, y, hor, ver, unvisited);
        }
    }
    hor[xi].clear();
    for (unsigned int x : ver[yi]) {
        if (unvisited[x][yi]) {
            visit(x, yi, hor, ver, unvisited);
        }
    }
    ver[yi].clear();
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    unsigned int n;
    std::cin >> n;
    unsigned int xi, yi;
    std::array<std::vector<unsigned int>, xyi_max> hor, ver;
    std::array<std::bitset<xyi_max + 1>, xyi_max + 1> unvisited;
    while (n-- > 0) {
        std::cin >> xi >> yi;
        hor[xi].push_back(yi);
        ver[yi].push_back(xi);
        unvisited[xi][yi] = true;
    }
    unsigned int snow_drift_addition_count = -1;
    for (xi = 1; xi <= xyi_max; ++xi) {
        for (yi = 1; yi <= xyi_max; ++yi) {
            if (!unvisited[xi][yi]) {
                continue;
            }
            ++snow_drift_addition_count;
            visit(xi, yi, hor, ver, unvisited);
        }
    }
    std::println("{}", snow_drift_addition_count);
    return 0;
}
