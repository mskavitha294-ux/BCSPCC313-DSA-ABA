# Insert and Merge in Leftist Tree

## Problem Statement
Insert elements into two leftist trees, merge them, and display inorder traversal and minimum element.

## Algorithm
1. Create nodes with data and dist value 0.
2. Insert element by merging it with the existing tree.
3. During merge, smaller root is selected.
4. Recursively merge the right subtree.
5. Swap left and right children if left dist is smaller.
6. Update dist value.
7. Merge both heaps and print inorder traversal.

## Sample Input/Output
Input:
Heap 1: 10 20 15
Heap 2: 5 25 30

Output:
Heap 1 inorder: 20 10 15
Heap 2 inorder: 25 5 30
After merge inorder: 25 5 20 10 30 15
Minimum element: 5

## Test Cases
| Input | Expected Output | Actual Output |
|---|---|---|
| Heap1: 10 20 15 | 20 10 15 | 20 10 15 |
| Heap2: 5 25 30 | 25 5 30 | 25 5 30 |
| Merge Heap1 and Heap2 | 25 5 20 10 30 15 | 25 5 20 10 30 15 |
| Minimum element | 5 | 5 |

## Complexity
- Time Complexity: O(log n)
- Space Complexity: O(n)
