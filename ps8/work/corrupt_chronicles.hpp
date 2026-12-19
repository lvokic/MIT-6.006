#pragma once

#include <algorithm>
#include <array>
#include <cstddef>
#include <limits>
#include <string>
#include <utility>
#include <vector>

struct WordFrequency {
    std::string word;
    std::size_t frequency;
};

struct RestoredChronicle {
    std::size_t score;
    std::vector<std::string> words;
};

struct CorruptChroniclesResult {
    std::vector<WordFrequency> frequencies;
    std::vector<RestoredChronicle> restorations;
};

// Logs contain lowercase English letters and spaces; corrupted logs have no
// spaces. Assume counts, scores and table sizes fit in size_t and memory.
inline CorruptChroniclesResult corrupt_chronicles(
    const std::vector<std::string>& corrupted,
    const std::vector<std::string>& intact) {
    const std::size_t missing = std::numeric_limits<std::size_t>::max();
    struct TrieNode {
        std::array<std::size_t, 26> next;
        std::size_t frequency = 0;
        TrieNode() { next.fill(std::numeric_limits<std::size_t>::max()); }
    };
    std::vector<TrieNode> trie(1);
    CorruptChroniclesResult result;

    for (const std::string& log : intact) {
        std::size_t start = 0;
        while (start < log.size()) {
            if (log[start] == ' ') { ++start; continue; }
            std::size_t end = start;
            std::size_t node = 0;
            while (end < log.size() && log[end] != ' ') {
                std::size_t letter = static_cast<std::size_t>(log[end] - 'a');
                if (trie[node].next[letter] == missing) {
                    trie[node].next[letter] = trie.size();
                    trie.emplace_back();
                }
                node = trie[node].next[letter];
                ++end;
            }
            if (trie[node].frequency == 0) {
                result.frequencies.push_back({log.substr(start, end - start), 0});
            }
            ++trie[node].frequency;
            start = end;
        }
    }
    for (WordFrequency& entry : result.frequencies) {
        std::size_t node = 0;
        for (char c : entry.word) node = trie[node].next[c - 'a'];
        entry.frequency = trie[node].frequency;
    }

    for (const std::string& log : corrupted) {
        std::size_t n = log.size();
        std::vector<std::size_t> dp(n + 1, 0);
        std::vector<std::size_t> parent(n + 1, 0);
        for (std::size_t start = 0; start < n; ++start) {
            std::size_t node = 0;
            for (std::size_t end = start + 1; end <= n; ++end) {
                if (node != missing) node = trie[node].next[log[end - 1] - 'a'];
                std::size_t frequency = node == missing ? 0 : trie[node].frequency;
                if (start == 0 || dp[end] < dp[start] + frequency) {
                    dp[end] = dp[start] + frequency;
                    parent[end] = start;
                }
            }
        }
        RestoredChronicle restored{dp[n], {}};
        for (std::size_t end = n; end > 0; end = parent[end]) {
            std::size_t start = parent[end];
            restored.words.push_back(log.substr(start, end - start));
        }
        std::reverse(restored.words.begin(), restored.words.end());
        result.restorations.push_back(std::move(restored));
    }
    return result;
}
