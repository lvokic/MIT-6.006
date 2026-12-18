#pragma once

#include <algorithm>
#include <cstddef>
#include <string>
#include <unordered_set>
#include <vector>
#include <string_view>

// Each marker is nonempty and has length at most k; k >= 1.
// Return the maximum number of marker segments in a partition of dna.
// Target expected time: O(k * (markers.size() + k * dna.size())).
inline int protein_parsing(const std::string& dna,
                           const std::vector<std::string>& markers,
                           std::size_t k) {
    std::unordered_set<std::string_view> marker_set(markers.begin(), markers.end());
    std::size_t n = dna.size();

    // dp[i]: maximum value of a partition of dna[0..i), the first i characters.
    std::vector<int> dp(n + 1, 0);
    dp[0] = 0;

    for (std::size_t i = 1; i <= n; ++i) {
        for (std::size_t length = 1; length <= std::min(k, i); ++length) {
            // TODO: Extract the final segment of this length.
            // TODO: Check whether the segment is in marker_set.
            // TODO: Use dp[i - length] and the segment's value to update dp[i].
            std::string_view segment(dna.data() + i - length, length);
            if (marker_set.find(segment) != marker_set.end()) {
                dp[i] = std::max(dp[i], dp[i - length] + 1);
            } else {
                dp[i] = std::max(dp[i], dp[i - length]);
            }
        }
    }

    return dp[n];
}
