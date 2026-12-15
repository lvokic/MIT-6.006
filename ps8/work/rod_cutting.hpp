#pragma once

#include <cstddef>
#include <vector>

struct RodCuttingResult {
    long long max_value;
    std::vector<std::size_t> pieces;
};

// price[length] is the value of a piece of that length. The rod length is
// price.size() - 1; price[0] is unused. Assume price is nonempty and all
// intermediate sums fit in long long.
inline RodCuttingResult rod_cutting(const std::vector<long long>& price) {
    std::size_t length = price.size() - 1;
    std::vector<long long> dp(length + 1, 0);
    std::vector<std::size_t> first_piece(length + 1, 0);

    for (std::size_t current = 1; current <= length; ++current) {
        dp[current] = price[current];
        first_piece[current] = current;
        for (std::size_t i = 0; i < current; ++i) {
            if (dp[current] < dp[i] + price[current - i]) {
                dp[current] = dp[i] + price[current - i];
                first_piece[current] = current - i;
            }
        }
    }

    RodCuttingResult result{dp[length], {}};
    while (length > 0) {
        std::size_t piece = first_piece[length];
        result.pieces.push_back(piece);
        length -= piece;
    }
    return result;
}
