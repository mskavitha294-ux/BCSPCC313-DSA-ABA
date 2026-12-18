# Insert in Threaded Binary Search Tree

## Problem Statement
Insert elements into a threaded binary search tree and display inorder traversal.

## Algorithm
1. Read number of elements.
2. Read each element.
3. Insert element into threaded BST based on value.
4. Update left and right threads.
5. Perform inorder traversal using threads.
6. Print elements in sorted order.

## Sample Input/Output
Input:
Enter number of elements: 5
Enter element: 20
Enter element: 10
Enter element: 30
Enter element: 5
Enter element: 15

Output:
Inorder: 5 10 15 20 30

## Test Cases
| Input | Expected Output | Actual Output |
|---|---|---|
| 5, 20 10 30 5 15 | 5 10 15 20 30 | 5 10 15 20 30 |
| 3, 10 20 30 | 10 20 30 | 10 20 30 |
| 3, 30 20 10 | 10 20 30 | 10 20 30 |
| 1, 10 | 10 | 10 |

## Complexity
- Time Complexity: O(n)
- Space Complexity: O(n)
