# 8. Valid Parentheses

- **Platform:** LeetCode
- **Problem Number:** 20
- **Difficulty:** Easy
- **Language:** C++
- **Status:** Accepted

**Problem Link:** https://leetcode.com/problems/valid-parentheses/

## Approach

I used a stack data structure to check whether the brackets are valid. Opening brackets are pushed onto the stack. When a closing bracket appears, I compare it with the top element of the stack. If they do not match, the expression is invalid. At the end, the stack must be empty for the expression to be valid.

## Complexity Analysis

- **Time Complexity:** O(n), because each character is processed once.
- **Space Complexity:** O(n), because the stack may store up to n opening brackets.

## Result

The solution was accepted on LeetCode after passing all test cases.
