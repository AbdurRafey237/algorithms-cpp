#include "find_indices.h"

// Task 7: Find all indices of a given element in an array.
//
// Approach: scan the array once from left to right. Every time the
// current element equals the key, record its index. This is a linear
// O(n) pass over the array, where n is the number of elements.
std::vector<int> findAllIndices(const std::vector<int>& arr, int key) {
    std::vector<int> indices;  // collects matching positions

    for (int i = 0; i < static_cast<int>(arr.size()); ++i) {
        if (arr[i] == key) {
            indices.push_back(i);  // record the index of a match
        }
    }

    return indices;  // empty if the key was never found
}
