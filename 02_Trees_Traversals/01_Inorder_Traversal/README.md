# Inorder Traversal of Binary Tree

## Problem Statement
Perform inorder traversal of a binary tree.

## Algorithm
1. Create the binary tree nodes.
2. Traverse the left subtree.
3. Print the root node data.
4. Traverse the right subtree.
5. Repeat recursively for all nodes.

## Sample Input/Output
Tree: 1 2 3 4 5
Output: 4 2 5 1 3

## Test Cases
| Input | Expected Output | Actual Output |
|---|---|---|
| 1 2 3 4 5 | 4 2 5 1 3 | 4 2 5 1 3 |
| 1 2 3 | 2 1 3 | 2 1 3 |
| 1 | 1 | 1 |
| 1 2 | 2 1 | 2 1 |

## Complexity
- Time Complexity: O(n)
- Space Complexity: O(n)
