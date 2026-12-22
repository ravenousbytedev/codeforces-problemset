#include <ios>
#include <iostream>
#include <print>
#include <ranges>
#include <string>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    unsigned int t;
    std::cin >> t;
    std::string diary;
    unsigned long long min_n;
    while (t-- > 0) {
        std::cin >> diary;
        if (diary.back() == 'L') {
            std::println("-1");
            continue;
        }
        min_n = 1;
        for (char ch : std::ranges::reverse_view { diary }) {
            if (ch == 'S') {
                min_n *= 2;
            }
            ++min_n;
        }
        std::println("{}", min_n);
    }
    return 0;
}
