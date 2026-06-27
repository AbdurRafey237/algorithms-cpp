# algorithms-cpp

A collection of data structures and algorithms implemented in C++, written for clarity and correctness. Each function is accompanied by a runnable demo and a suite of unit tests.

## Contents

| File | Description |
|------|-------------|
| `find_indices.h` / `find_indices.cpp` | Returns all indices at which a key appears in an array (linear scan, O(n)). |
| `pattern_match.h` / `pattern_match.cpp` | Naive string pattern matching — first occurrence of a substring, or -1 (O(n·m)). |
| `main.cpp` | Demo program that runs each function against a set of test cases and prints the results. |
| `tests.cpp` | Assertion-based unit tests covering normal and edge cases for every function. |

## Building and running

This project uses standard C++17 and has no external dependencies. Any modern compiler (`g++`, `clang++`) works.

Run the demo:

```bash
g++ -std=c++17 main.cpp find_indices.cpp pattern_match.cpp -o demo
./demo
```

Run the unit tests:

```bash
g++ -std=c++17 tests.cpp find_indices.cpp pattern_match.cpp -o tests
./tests
```

A successful test run ends with `All tests passed!`.

## Algorithms

**Find all indices.** Scans the array once, collecting the position of every element equal to the key. Returns an empty result when the key is absent or the array is empty.

**Naive pattern matching.** Slides the pattern across every valid starting position in the text and compares character by character, returning the index of the first full match. By convention, an empty pattern matches at index 0.

## License

Released under the MIT License. See [LICENSE](LICENSE).
