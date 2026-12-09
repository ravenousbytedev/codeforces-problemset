#include <array>
#include <ios>
#include <iostream>
#include <print>
#include <queue>
#include <vector>

constexpr unsigned int nm_max = 1000;

struct Column {
    unsigned int i, j;
};

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    unsigned int n, m;
    std::cin >> n >> m >> std::ws;
    std::array<std::vector<unsigned int>, nm_max> hor, ver;
    for (unsigned int i = 0; i < n; ++i) {
        for (unsigned int j = 0; j < m; ++j) {
            if (std::cin.get() == '#') {
                hor[i].push_back(j);
                ver[j].push_back(i);
            }
        }
        std::cin.get();
    }
    std::vector<std::array<int, nm_max>> spell_counts(n);
    for (std::array<int, nm_max> &sub : spell_counts) {
        sub.fill(-1);
    }
    std::queue<Column> queue;
    for (unsigned int j : hor[n - 1]) {
        spell_counts[n - 1][j] = 1;
        queue.push({ .i = n - 1, .j = j });
    }
    Column col;
    int spell_count = -1;
    while (!queue.empty()) {
        col = queue.front();
        queue.pop();
        if (col.i == 0) {
            spell_count = spell_counts[col.i][col.j];
            break;
        }
        for (unsigned int i : ver[col.j]) {
            if (i == col.i || spell_counts[i][col.j] != -1) {
                continue;
            }
            spell_counts[i][col.j] =
                spell_counts[col.i][col.j] + 1;
            queue.push({ .i = i, .j = col.j });
        }
        ver[col.j].clear();
        for (unsigned int j : hor[col.i]) {
            if (j == col.j || spell_counts[col.i][j] != -1) {
                continue;
            }
            spell_counts[col.i][j] =
                spell_counts[col.i][col.j] + 1;
            queue.push({ .i = col.i, .j = j });
        }
        hor[col.i].clear();
    }
    std::println("{}", spell_count);
    return 0;
}
