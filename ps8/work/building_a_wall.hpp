#pragma once

#include <algorithm>
#include <bitset>
#include <cstddef>
#include <limits>
#include <stdexcept>
#include <string>
#include <vector>

struct WallPlacement {
    std::size_t column;
    std::size_t row;
    char kind;  // '1' = cube, 'D' = vertical stone, 'R' = horizontal stone.
};

// board[row][column] is '.' for empty or '#' for dirt. Assume board is
// rectangular, has five rows, and each column has an empty top cell.
// Return a complete placement using the fewest cubes.
inline std::vector<WallPlacement> build_wall(const std::vector<std::string>& board) {
    constexpr std::size_t height = 5;
    if (board.size() != height) {
        throw std::invalid_argument("board must have five rows");
    }
    std::size_t width = board[0].size();

    // Bit row is 1 if the cell still needs coverage, or 0 if covered or dirt.
    using Column = std::bitset<height>;

    auto get_column = [&](std::size_t column) {
        Column result;
        if (column < width) {
            for (std::size_t row = 0; row < height; ++row) {
                if (board[row][column] == '.') result.set(row);
            }
        }
        return result;
    };

    struct State {
        std::size_t column;
        Column current;
        Column next_column;
    };
    struct Parent {
        State previous{};
        WallPlacement placement{};  // kind == '\0' means no stone was placed.
    };

    constexpr std::size_t mask_count = 1u << height;
    const int unreachable = std::numeric_limits<int>::max();
    // dp[column][current][next_column]: minimum cubes used to reach this state.
    std::vector<std::vector<std::vector<int>>> dp(
        width + 1, std::vector<std::vector<int>>(
                       mask_count, std::vector<int>(mask_count, unreachable)));
    std::vector<std::vector<std::vector<Parent>>> parent(
        width + 1, std::vector<std::vector<Parent>>(
                       mask_count, std::vector<Parent>(mask_count)));

    // Before placing any stones, both columns have their original grid state.
    State start{0, get_column(0), get_column(1)};
    dp[start.column][start.current.to_ulong()][start.next_column.to_ulong()] = 0;

    auto update = [&](const State& from, const State& to, int cost,
                      WallPlacement placement) {
        auto current_mask = to.current.to_ulong();
        auto next_mask = to.next_column.to_ulong();
        int& best = dp[to.column][current_mask][next_mask];
        if (cost < best) {
            best = cost;
            parent[to.column][current_mask][next_mask] = {from, placement};
        }
    };

    for (std::size_t j = 0; j < width; ++j) {
        for (int cur = static_cast<int>(mask_count) - 1; cur >= 0; --cur) {
            for (int next = static_cast<int>(mask_count) - 1; next >= 0; --next) {
                if (dp[j][cur][next] == unreachable)
                    continue;
                Column current(cur);
                Column next_column(next);
                State state{j, current, next_column};
                int cost = dp[j][cur][next];
                if (current.none()) {
                    Column following = get_column(j + 2);
                    State destination{j + 1, next_column, following};
                    update(state, destination, cost, {j, 0, '\0'});
                } else {
                    std::size_t row = 0;
                    while (row < height && !current.test(row))
                        ++row;
                    if (row < height - 1 && current.test(row + 1)) {
                        Column next_row = current;
                        next_row.flip(row);
                        next_row.flip(row + 1);
                        update(state, {j, next_row, next_column}, cost, {j, row, 'D'});
                    }
                    if (j < width - 1 && next_column.test(row)) {
                        Column next_col = next_column;
                        Column cur_col = current;
                        next_col.flip(row);
                        cur_col.flip(row);
                        update(state, {j, cur_col, next_col}, cost, {j, row, 'R'});
                    }
                    Column next_row = current;
                    next_row.flip(row);
                    update(state, {j, next_row, next_column}, cost + 1, {j, row, '1'});
                }
            }
        }

    }
    std::vector<WallPlacement> placements;
    State state{width, Column{}, Column{}};
    while (state.column != start.column || state.current != start.current ||
           state.next_column != start.next_column) {
        const Parent& step = parent[state.column][state.current.to_ulong()]
                                   [state.next_column.to_ulong()];
        if (step.placement.kind != '\0') placements.push_back(step.placement);
        state = step.previous;
    }
    std::reverse(placements.begin(), placements.end());
    return placements;
}

