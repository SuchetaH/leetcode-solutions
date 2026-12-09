# 5. Longest Common Prefix

- **Platform:** LeetCode
- **Problem Number:** 14
- **Difficulty:** Easy
- **Language:** C++
- **Status:** Accepted

**Problem Link:** https://leetcode.com/problems/longest-common-prefix/

## Approach

I used a horizontal scanning approach.

I initially consider the first string as the common prefix. I compare it with every other string and remove characters from the end whenever the current string does not start with that prefix.

If the prefix becomes empty, I return an empty string.

## Complexity Analysis

- **Time Complexity:** O(n × m), where n is the number of strings and m is the maximum string length.
- **Space Complexity:** O(m), for storing the current prefix.

## Result

The solution was accepted on LeetCode after passing the test cases.
