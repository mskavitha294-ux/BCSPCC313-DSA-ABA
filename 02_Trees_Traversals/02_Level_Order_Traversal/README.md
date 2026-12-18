# Level Order Traversal of Binary Tree

## Problem Statement
Perform level order traversal of a binary tree using a queue.

## Algorithm
1. Create the binary tree nodes.
2. Insert the root node into the queue.
3. Remove the front node and print its data.
4. Insert its left and right children into the queue.
5. Repeat until the queue is empty.

## Sample Input/Output
Tree: 1 2 3 4 5
Output: Level Order: 1 2 3 4 5

## Test Cases
| Input | Expected Output | Actual Output |
|---|---|---|
| 1 2 3 4 5 | 1 2 3 4 5 | 1 2 3 4 5 |
| 1 2 3 | 1 2 3 | 1 2 3 |
| 1 | 1 | 1 |
| 1 2 | 1 2 | 1 2 |

## Complexity
- Time Complexity: O(n)
- Space Complexity: O(n)
