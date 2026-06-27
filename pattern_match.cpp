#include "pattern_match.h"

// Task 8: Naive (brute-force) string pattern matching.
//
// Approach: try every possible starting position i in the text where the
// pattern could still fit (0 <= i <= n - m). At each position, compare the
// pattern character by character against the text. If all m characters
// match, return i. If no starting position yields a full match, return -1.
//
// Time complexity: O(n * m) in the worst case, where n is the text length
// and m is the pattern length.
int findPattern(const std::string& text, const std::string& pattern) {
    int n = static_cast<int>(text.size());     // length of the text
    int m = static_cast<int>(pattern.size());  // length of the pattern

    // Edge case: an empty pattern matches at the very start by convention.
    if (m == 0) {
        return 0;
    }

    // Slide the pattern across every valid starting position in the text.
    for (int i = 0; i <= n - m; ++i) {
        int j = 0;

        // Compare pattern against the text window starting at i.
        while (j < m && text[i + j] == pattern[j]) {
            ++j;
        }

        // If j reached m, every character matched -> full match at i.
        if (j == m) {
            return i;
        }
    }

    return -1;  // pattern was not found anywhere in the text
}
