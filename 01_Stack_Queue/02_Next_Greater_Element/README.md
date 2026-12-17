# Next Greater Element

## Problem
For each element in the array, find the first greater element on its right side. If no greater element exists, print -1.

## Approach
Traverse the array from right to left using a stack. Pop smaller elements from the stack. The top of the stack is the next greater element.

## Example
Input: 4 5 2 10 8

Output: 5 10 10 -1 -1

## Time Complexity
O(n)

## Space Complexity
O(n)