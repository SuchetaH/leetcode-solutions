# 7. Move Zeroes

- **Platform:** LeetCode
- **Problem Number:** 283
- **Difficulty:** Easy
- **Language:** C++
- **Status:** Accepted

**Problem Link:** https://leetcode.com/problems/move-zeroes/

## Approach

I used a two-pointer technique. The insertPos variable tracks the position where the next non-zero element should be placed. I traverse the array and swap each non-zero element into its correct position. This preserves the relative order of non-zero elements and moves all zeros to the end.

## Complexity Analysis

- **Time Complexity:** O(n), because the array is traversed once.
- **Space Complexity:** O(1), because the algorithm uses constant extra space.

## Result

The solution was accepted on LeetCode after passing all test cases.
