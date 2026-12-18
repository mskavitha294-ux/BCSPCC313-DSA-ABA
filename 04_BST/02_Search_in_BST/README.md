# Search in Binary Search Tree

## Problem Statement
Search for a given key element in a binary search tree.

## Algorithm
1. Start from the root node.
2. If root is NULL or root data is equal to key, return root.
3. If key is less than root data, search in left subtree.
4. If key is greater than root data, search in right subtree.
5. If key is found, print Found, else print Not Found.

## Sample Input/Output
Input: Tree: 50 30 70 20 40, Key: 40
Output: 40 Found

## Test Cases
| Input | Expected Output | Actual Output |
|---|---|---|
| Key: 40 | 40 Found | 40 Found |
| Key: 50 | 50 Found | 50 Found |
| Key: 70 | 70 Found | 70 Found |
| Key: 100 | 100 Not Found | 100 Not Found |

## Complexity
- Time Complexity: O(h)
- Space Complexity: O(h)
