#include <array>
#include <bitset>
#include <ios>
#include <iostream>
#include <print>
#include <queue>
#include <vector>

constexpr unsigned int nm_max = 2000;

struct State {
    unsigned long long x, y;
};

struct Cell {
    unsigned int i, j;
};

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    unsigned int n, m, r, c;
    unsigned long long x, y;
    std::cin >> n >> m >> r >> c >> x >> y >> std::ws;
    std::array<std::bitset<nm_max + 1>, nm_max + 1> labyrinth;
    for (unsigned int i = 1; i <= n; ++i) {
        for (unsigned int j = 1; j <= m; ++j) {
            if (std::cin.get() == '*') {
                labyrinth[i][j] = true;
            }
        }
        std::cin.get();
    }
    labyrinth[r][c] = true;
    std::vector<std::bitset<nm_max + 1>> visited(n + 1);
    visited[r][c] = true;
    unsigned int reachable_cell_count = 1;
    std::vector<std::array<State, nm_max + 1>> states(n + 1);
    states[r][c] = { .x = x, .y = y };
    std::queue<Cell> queue;
    Cell cell;
    queue.push({ .i = r, .j = c });
    while (!queue.empty()) {
        cell = queue.front();
        queue.pop();
        if (
            cell.i > 1 &&
            !labyrinth[cell.i - 1][cell.j] &&
            (
                !visited[cell.i - 1][cell.j] ||
                states[cell.i][cell.j].x > states[cell.i - 1][cell.j].x
            )
        ) {
            if (!visited[cell.i - 1][cell.j]) {
                visited[cell.i - 1][cell.j] = true;
                ++reachable_cell_count;
            }
            states[cell.i - 1][cell.j] = states[cell.i][cell.j];
            queue.push({ .i = cell.i - 1, .j = cell.j });
        }
        if (
            cell.i < n &&
            !labyrinth[cell.i + 1][cell.j] &&
            (
                !visited[cell.i + 1][cell.j] ||
                states[cell.i][cell.j].x > states[cell.i + 1][cell.j].x
            )
        ) {
            if (!visited[cell.i + 1][cell.j]) {
                visited[cell.i + 1][cell.j] = true;
                ++reachable_cell_count;
            }
            states[cell.i + 1][cell.j] = states[cell.i][cell.j];
            queue.push({ .i = cell.i + 1, .j = cell.j });
        }
        if (
            cell.j > 1 &&
            states[cell.i][cell.j].x > 0 &&
            !labyrinth[cell.i][cell.j - 1] &&
            (
                !visited[cell.i][cell.j - 1] ||
                states[cell.i][cell.j].x - 1 > states[cell.i][cell.j - 1].x
            )
        ) {
            if (!visited[cell.i][cell.j - 1]) {
                visited[cell.i][cell.j - 1] = true;
                ++reachable_cell_count;
            }
            states[cell.i][cell.j - 1] = states[cell.i][cell.j];
            --states[cell.i][cell.j - 1].x;
            queue.push({ .i = cell.i, .j = cell.j - 1 });
        }
        if (
            cell.j < m &&
            states[cell.i][cell.j].y > 0 &&
            !labyrinth[cell.i][cell.j + 1] &&
            (
                !visited[cell.i][cell.j + 1] ||
                states[cell.i][cell.j].x > states[cell.i][cell.j + 1].x
            )
        ) {
            if (!visited[cell.i][cell.j + 1]) {
                visited[cell.i][cell.j + 1] = true;
                ++reachable_cell_count;
            }
            states[cell.i][cell.j + 1] = states[cell.i][cell.j];
            --states[cell.i][cell.j + 1].y;
            queue.push({ .i = cell.i, .j = cell.j + 1 });
        }
    }
    std::println("{}", reachable_cell_count);
    return 0;
}
