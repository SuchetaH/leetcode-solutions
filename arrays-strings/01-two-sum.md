# 1. Two Sum

- **Platform:** LeetCode
- **Difficulty:** Easy
- **Language:** C++
- **Status:** Accepted

**Problem Link:** https://leetcode.com/problems/two-sum/

## Approach

I used an unordered map to store the numbers and their indices.

For each element, I calculate its complement (`target - nums[i]`). If the complement is already present in the map, I return the two indices. Otherwise, I store the current number and its index.

## Complexity Analysis

- **Time Complexity:** O(n) average case, because each element is processed once.
- **Space Complexity:** O(n), because the unordered map may store up to n elements.

## Result

The solution was accepted on LeetCode and passed all test cases.
