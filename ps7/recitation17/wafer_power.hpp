#pragma once

#include <utility>
#include <vector>

struct WaferPlan {
    int powered_units;
    // Each pair contains the indices of two connected ports.
    std::vector<std::pair<int, int>> connections;
};

// Ports are numbered in circular order. true = computing unit, false = power.
// Each port is used at most once; neighboring ports cannot be connected.
// Assume the number of ports fits in int.
inline WaferPlan wafer_power(const std::vector<bool>& ports) {
    int n = static_cast<int>(ports.size());
    if (n == 0) return {0, {}};

    std::vector<std::vector<int>> dp(n, std::vector<int>(n, 0));
    // choice[i][j] is the port matched with i, or -1 if i is left unmatched.
    std::vector<std::vector<int>> choice(n, std::vector<int>(n, -1));

    for (int length = 2; length <= n; ++length) {
        for (int i = 0; i <= n - length; ++i) {
            int j = i + length - 1;
            dp[i][j] = dp[i + 1][j];

            for (int k = i + 2; k <= j; ++k) {
                if (i == 0 && k == n - 1) continue;  // Adjacent around the circle.
                if (ports[i] == ports[k]) continue;

                int left = dp[i + 1][k - 1];
                int right = (k < j) ? dp[k + 1][j] : 0;
                int candidate = 1 + left + right;
                if (candidate > dp[i][j]) {
                    dp[i][j] = candidate;
                    choice[i][j] = k;
                }
            }
        }
    }

    WaferPlan result{dp[0][n - 1], {}};
    std::vector<std::pair<int, int>> pending{{0, n - 1}};
    while (!pending.empty()) {
        int i = pending.back().first;
        int j = pending.back().second;
        pending.pop_back();
        if (i >= j) continue;

        int k = choice[i][j];
        if (k == -1) {
            pending.emplace_back(i + 1, j);
        } else {
            result.connections.emplace_back(i, k);
            pending.emplace_back(i + 1, k - 1);
            pending.emplace_back(k + 1, j);
        }
    }
    return result;
}
