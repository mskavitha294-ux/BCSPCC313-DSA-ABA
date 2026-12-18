# Insert in Binary Search Tree

## Problem Statement
Insert elements into a binary search tree and display inorder traversal.

## Algorithm
1. If root is NULL, create new node.
2. If data is less than root, insert in left subtree.
3. If data is greater than root, insert in right subtree.
4. Repeat until correct position is found.
5. Print inorder traversal.

## Sample Input/Output
Input: 50 30 70 20 40 60
Output: 20 30 40 50 60 70

## Test Cases
| Input | Expected Output | Actual Output |
|---|---|---|
| 50 30 70 20 40 60 | 20 30 40 50 60 70 | 20 30 40 50 60 70 |
| 10 20 30 | 10 20 30 | 10 20 30 |
| 30 20 10 | 10 20 30 | 10 20 30 |
| 50 | 50 | 50 |

## Complexity
- Time Complexity: O(h)
- Space Complexity: O(h)
