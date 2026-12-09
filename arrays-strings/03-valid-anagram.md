# 3. Valid Anagram

- **Platform:** LeetCode
- **Problem Number:** 242
- **Difficulty:** Easy
- **Language:** C++
- **Status:** Accepted

**Problem Link:** https://leetcode.com/problems/valid-anagram/

## Approach

I used a frequency-counting array of size 26 to compare the characters in both strings.

I increment the frequency for each character in the first string and decrement it for each character in the second string. If all frequency values are zero, both strings are anagrams.

## Complexity Analysis

- **Time Complexity:** O(n), where n is the length of the strings.
- **Space Complexity:** O(1), because the frequency array has a fixed size of 26.

## Result

The solution was accepted on LeetCode after passing the test cases.
