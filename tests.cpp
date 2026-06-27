// Unit tests for Task 7 (findAllIndices) and Task 8 (findPattern).
//
// These use simple assert()-based checks. If every assertion passes, the
// program prints "All tests passed!" and exits with code 0. If any
// assertion fails, the program aborts and reports the failing line.
//
// Build & run:
//   clang++ tests.cpp find_indices.cpp pattern_match.cpp -o tests && ./tests

// Additional comment for the Git Workflow Practice requirement
#include <cassert>
#include <iostream>
#include <vector>
#include <string>

#include "find_indices.h"
#include "pattern_match.h"

// ---------------------------------------------------------------------
// Tests for Task 7: findAllIndices
// ---------------------------------------------------------------------
void testFindAllIndices() {
    // Multiple occurrences
    assert((findAllIndices({5, 2, 5, 8, 5, 1}, 5) == std::vector<int>{0, 2, 4}));

    // Single occurrence
    assert((findAllIndices({1, 2, 3, 4}, 3) == std::vector<int>{2}));

    // Key not present -> empty vector
    assert(findAllIndices({1, 2, 3, 4}, 9).empty());

    // Empty array -> empty vector
    assert(findAllIndices({}, 5).empty());

    // Every element matches
    assert((findAllIndices({7, 7, 7}, 7) == std::vector<int>{0, 1, 2}));

    std::cout << "findAllIndices: all tests passed\n";
}

// ---------------------------------------------------------------------
// Tests for Task 8: findPattern
// ---------------------------------------------------------------------
void testFindPattern() {
    // Pattern at the beginning
    assert(findPattern("hello world", "hello") == 0);

    // Pattern at the end
    assert(findPattern("hello world", "world") == 6);

    // Pattern in the middle
    assert(findPattern("abcdef", "cd") == 2);

    // Pattern not present
    assert(findPattern("hello world", "xyz") == -1);

    // Empty pattern -> index 0 by convention
    assert(findPattern("hello world", "") == 0);

    // Pattern longer than text -> not found
    assert(findPattern("hi", "hello") == -1);

    // Whole text equals pattern
    assert(findPattern("abc", "abc") == 0);

    // Returns the FIRST occurrence only
    assert(findPattern("aaaa", "aa") == 0);

    std::cout << "findPattern: all tests passed\n";
}

int main() {
    testFindAllIndices();
    testFindPattern();
    std::cout << "\nAll tests passed!\n";
    return 0;
}
