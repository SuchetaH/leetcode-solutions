# 2. Reverse String

- **Platform:** LeetCode
- **Problem Number:** 344
- **Difficulty:** Easy
- **Language:** C++
- **Status:** Accepted

**Problem Link:** https://leetcode.com/problems/reverse-string/

## Approach

I used the two-pointer technique to reverse the character array in-place.

One pointer starts at the beginning and another starts at the end. I swap the characters at these positions and move both pointers towards the centre until they meet.

## Complexity Analysis

- **Time Complexity:** O(n), because each character is processed at most once.
- **Space Complexity:** O(1), because the reversal is performed in-place without using additional storage.

## Result

The solution was accepted on LeetCode after passing the test cases.
