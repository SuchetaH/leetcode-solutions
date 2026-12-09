# 6. Binary Search

- **Platform:** LeetCode
- **Problem Number:** 704
- **Difficulty:** Easy
- **Language:** C++
- **Status:** Accepted

**Problem Link:** https://leetcode.com/problems/binary-search/

## Approach

I used iterative binary search on the sorted array. I maintain left and right boundaries and calculate the middle index. If the middle element matches the target, I return its index. If the middle element is smaller, I search the right half; otherwise, I search the left half. If the target is not found, I return -1.

## Complexity Analysis

- **Time Complexity:** O(log n), because the search range is halved at each iteration.
- **Space Complexity:** O(1), because only a fixed number of variables are used.

## Result

The solution was accepted on LeetCode after passing all test cases.
