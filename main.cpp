#include <iostream>
#include <vector>
#include <string>

#include "find_indices.h"
#include "pattern_match.h"

// Helper: print a vector of ints like [0, 3, 5]
static void printIndices(const std::vector<int>& indices) {
    std::cout << "[";
    for (int i = 0; i < static_cast<int>(indices.size()); ++i) {
        std::cout << indices[i];
        if (i + 1 < static_cast<int>(indices.size())) {
            std::cout << ", ";
        }
    }
    std::cout << "]";
}

int main() {
    // ===================================================================
    // Task 7: Find All Indices of an Element
    // ===================================================================
    std::cout << "===== Task 7: Find All Indices =====\n\n";

    // Test case 1: multiple occurrences of the key
    std::vector<int> arr1 = {5, 2, 5, 8, 5, 1};
    std::cout << "Array: {5, 2, 5, 8, 5, 1}, key = 5\n";
    std::cout << "Indices: ";
    printIndices(findAllIndices(arr1, 5));
    std::cout << "  (expected [0, 2, 4])\n\n";

    // Test case 2: key not present
    std::vector<int> arr2 = {1, 2, 3, 4};
    std::cout << "Array: {1, 2, 3, 4}, key = 9\n";
    std::cout << "Indices: ";
    printIndices(findAllIndices(arr2, 9));
    std::cout << "  (expected [] - key not found)\n\n";

    // Test case 3: empty array
    std::vector<int> arr3 = {};
    std::cout << "Array: {} (empty), key = 5\n";
    std::cout << "Indices: ";
    printIndices(findAllIndices(arr3, 5));
    std::cout << "  (expected [] - empty array)\n\n";

    // ===================================================================
    // Task 8: String Pattern Matching (Naive Algorithm)
    // ===================================================================
    std::cout << "===== Task 8: Naive Pattern Matching =====\n\n";

    // Test case 1: pattern at the beginning
    std::cout << "Text: \"hello world\", Pattern: \"hello\"\n";
    std::cout << "First index: " << findPattern("hello world", "hello")
              << "  (expected 0)\n\n";

    // Test case 2: pattern at the end
    std::cout << "Text: \"hello world\", Pattern: \"world\"\n";
    std::cout << "First index: " << findPattern("hello world", "world")
              << "  (expected 6)\n\n";

    // Test case 3: pattern not present
    std::cout << "Text: \"hello world\", Pattern: \"xyz\"\n";
    std::cout << "First index: " << findPattern("hello world", "xyz")
              << "  (expected -1)\n\n";

    // Test case 4: empty pattern
    std::cout << "Text: \"hello world\", Pattern: \"\" (empty)\n";
    std::cout << "First index: " << findPattern("hello world", "")
              << "  (expected 0 by convention)\n\n";

    return 0;
}
