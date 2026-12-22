#include <ios>
#include <iostream>
#include <print>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    unsigned int t;
    std::cin >> t;
    unsigned int n;
    unsigned long long ai, max_ai;
    unsigned int max_ai_i;
    while (t-- > 0) {
        std::cin >> n;
        max_ai = 0;
        for (unsigned int i = 0; i < n; ++i) {
            std::cin >> ai;
            if (ai > max_ai || (ai == max_ai && max_ai_i != 0)) {
                max_ai = ai;
                max_ai_i = i;
            }
        }
        std::println(
            "{}", max_ai - (max_ai_i == 0 || max_ai_i == n - 1 ? 1 : 2)
        );
    }
    return 0;
}
