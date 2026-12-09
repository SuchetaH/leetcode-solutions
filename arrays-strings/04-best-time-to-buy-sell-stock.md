# 4. Best Time to Buy and Sell Stock

- **Platform:** LeetCode
- **Problem Number:** 121
- **Difficulty:** Easy
- **Language:** C++
- **Status:** Accepted

**Problem Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

## Approach

I used a single-pass greedy approach.

I maintain the minimum stock price seen so far and calculate the profit at each day by subtracting that minimum price from the current price. I update the maximum profit whenever a better profit is found.

## Complexity Analysis

- **Time Complexity:** O(n), because the price array is traversed once.
- **Space Complexity:** O(1), because only a fixed number of variables are used.

## Result

The solution was accepted on LeetCode after passing the test cases.
