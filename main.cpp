#include <iomanip>
#include <iostream>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    if (!(std::cin >> n >> m)) {
        return 0;
    }

    const int target = n - m;
    std::vector<double> dp(n + 1, 0.0);
    std::vector<double> prefix(n + 1, 0.0);
    for (int i = 1; i <= target; ++i) {
        prefix[i] = prefix[i - 1];
    }
    for (int i = target + 1; i <= n; ++i) {
        dp[i] = 1.0 + prefix[i - 1] / static_cast<double>(i);
        prefix[i] = prefix[i - 1] + dp[i];
    }

    std::cout << std::fixed << std::setprecision(2) << dp[n] << '\n';
    return 0;
}
