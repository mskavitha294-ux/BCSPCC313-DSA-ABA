# Inorder Traversal of Threaded Binary Tree

## Problem Statement
Perform inorder traversal of a threaded binary tree without using stack or recursion.

## Algorithm
1. Insert nodes into the binary search tree.
2. Create threads using inorder predecessor and successor.
3. Find the leftmost node.
4. Print the node data.
5. Move to the inorder successor using the thread.
6. Repeat until all nodes are printed.

## Sample Input/Output
Input: 20 10 30 5 15 25 35
Output: 5 10 15 20 25 30 35

## Test Cases
| Input | Expected Output | Actual Output |
|---|---|---|
| 20 10 30 5 15 25 35 | 5 10 15 20 25 30 35 | 5 10 15 20 25 30 35 |
| 10 20 30 | 10 20 30 | 10 20 30 |
| 30 20 10 | 10 20 30 | 10 20 30 |
| 10 | 10 | 10 |

## Complexity
- Time Complexity: O(n)
- Space Complexity: O(1)
