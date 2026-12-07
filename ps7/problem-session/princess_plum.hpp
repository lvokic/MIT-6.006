#pragma once

#include <algorithm>
#include <cstdint>
#include <stdexcept>
#include <string>
#include <vector>

// forest is an n x n grid: 't' = tree, 'm' = mushroom, 'x' = empty.
// The start and destination are empty, and a quick path exists.
// A quick path moves only right or down.
using MushroomGrid = std::vector<std::vector<int>>;

inline std::uint64_t count_optimal_paths(const std::vector<std::string>& forest) {
    int n = forest.size();
    MushroomGrid best(n, std::vector<int>(n, -1));
    std::vector<std::vector<std::uint64_t>> count(n, std::vector<std::uint64_t>(n, 0));

    best[0][0] = 0;
    count[0][0] = 1;

    for (int i = 1; i < n; ++i) {
        if (forest[0][i] == 't')
            break;
        count[0][i] = count[0][i - 1];
        best[0][i] = best[0][i - 1];
        if (forest[0][i] == 'm') 
            best[0][i] += 1;
    }
    for (int i = 1; i < n; ++i) {
        if (forest[i][0] == 't')
            break;
        count[i][0] = count[i - 1][0];
        best[i][0] = best[i - 1][0];
        if (forest[i][0] == 'm')
            best[i][0] += 1;
    }
    
    for (int i = 1; i < n; ++i) {
        for (int j = 1; j < n; ++j) {
            if (forest[i][j] == 't')
                continue;
            best[i][j] = std::max(best[i][j-1], best[i-1][j]);
            if (best[i][j] == -1)
                continue;
            if (forest[i][j] == 'm')
                best[i][j] += 1;
            if (best[i][j - 1] == best[i-1][j]) {
                count[i][j] = count[i-1][j] + count[i][j-1];
            } else if (best[i][j - 1] < best[i - 1][j]) {
                count[i][j] = count[i-1][j];
            } else {
                count[i][j] = count[i][j-1];
            }
        }
    }
    return count[n-1][n-1];
}
