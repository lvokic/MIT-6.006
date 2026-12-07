#pragma once

#include <algorithm>
#include <cstddef>
#include <vector>

// Each block type has at least three available copies.
struct Block {
    int width;
    int height;
    int length;
};

// One choice of top and bottom faces; short_side <= long_side.
struct BlockOrientation {
    int short_side;
    int long_side;
    int height;
};

inline BlockOrientation make_orientation(int side_a, int side_b, int height) {
    return {std::min(side_a, side_b), std::max(side_a, side_b), height};
}

// Return up to three orientations for each block type.
inline std::vector<BlockOrientation> block_orientations(
    const std::vector<Block>& blocks) {
    std::vector<BlockOrientation> orientation;
    orientation.reserve(blocks.size() * 3);
    for (const auto &block : blocks) {
        int width = block.width, height = block.height, length = block.length;
        orientation.push_back(make_orientation(width, height, length));
        orientation.push_back(make_orientation(width, length, height));
        orientation.push_back(make_orientation(height, length, width));
    }
    return orientation;
}

// Return the height of the tallest tower in O(n^2) time.
// Assume all dimensions are positive and the answer fits in long long.
inline long long tallest_block_tower(const std::vector<Block>& blocks) {
    std::vector<BlockOrientation> orientation = block_orientations(blocks);
    if (orientation.empty()) return 0;
    auto cmp = [](const BlockOrientation& a, const BlockOrientation& b) {
        return a.short_side > b.short_side;
    };
    std::sort(orientation.begin(), orientation.end(), cmp);
    std::vector<long long> dp(orientation.size(), -1);

    std::size_t index = 0;
    int short_side = orientation[0].short_side;
    while (index < orientation.size() && orientation[index].short_side == short_side) {
        dp[index] = orientation[index].height;
        index++;
    }
    for (std::size_t i = index; i < dp.size(); ++i) {
        short_side = orientation[i].short_side;
        int long_side = orientation[i].long_side;
        int height = orientation[i].height;
        dp[i] = height;
        for (std::size_t j = 0; j < i; ++j) {
            if (orientation[j].short_side <= short_side) break;
            if (orientation[j].long_side <= long_side) continue;
            dp[i] = std::max(dp[i], dp[j] + height);
        }
    }
    return *std::max_element(dp.begin(), dp.end());
}
