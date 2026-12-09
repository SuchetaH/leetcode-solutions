# 9. Reverse Linked List (Bonus)

- **Platform:** LeetCode
- **Problem Number:** 206
- **Difficulty:** Easy
- **Language:** C++
- **Status:** Accepted
- **Category:** Bonus

**Problem Link:** https://leetcode.com/problems/reverse-linked-list/

## Approach

I used an iterative three-pointer technique. The prev pointer stores the previous node, curr points to the current node, and nextNode temporarily stores the next node. I reverse each link one by one until the entire linked list is reversed. Finally, I return prev as the new head.

## Complexity Analysis

- **Time Complexity:** O(n), because each node is visited once.
- **Space Complexity:** O(1), because only three pointers are used.

## Result

The solution was accepted on LeetCode after passing all test cases.
