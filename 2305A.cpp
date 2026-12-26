#include <ios>
#include <iostream>
#include <print>
 
int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    unsigned int t;
    std::cin >> t;
    unsigned int a, d, l, r, k, minute;
    while (t-- > 0) {
        std::cin >> a >> d >> l >> r >> k;
        minute = a - d;
        for (unsigned int i = 0; i < k; ++i) {
            minute += d;
            if (minute >= l && minute <= r) {
                minute = r + 1;
            }
        }
        std::println("{}", minute);
    }
    return 0;
}
