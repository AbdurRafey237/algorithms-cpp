#ifndef PATTERN_MATCH_H
#define PATTERN_MATCH_H

#include <string>

// Task 8: Finds the first occurrence of `pattern` inside `text` using the
// naive string-matching algorithm. Returns the starting index of the first
// match, or -1 if the pattern does not occur in the text.
//
// Note: by convention (matching std::string::find and Python's str.find),
// an empty pattern is considered to occur at index 0.
int findPattern(const std::string& text, const std::string& pattern);

#endif // PATTERN_MATCH_H
