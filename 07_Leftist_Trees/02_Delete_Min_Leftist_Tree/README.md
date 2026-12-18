# Delete Minimum in Leftist Tree

## Problem Statement
Insert elements into a leftist tree, delete the minimum element, and display inorder traversal.

## Algorithm
1. Insert all elements into the leftist tree.
2. Print inorder traversal before deletion.
3. Minimum element is present at the root.
4. Delete the root node.
5. Merge the left and right subtrees to form new tree.
6. Print inorder traversal after deletion.
7. Print the new minimum element.

## Sample Input/Output
Input: 10 5 20 15 25

Output:
Before deletion inorder: 10 5 20 15 25
Deleted minimum: 5
After deletion inorder: 20 15 25 10
New minimum: 10

## Test Cases
| Input | Expected Output | Actual Output |
|---|---|---|
| 10 5 20 15 25 | Before: 10 5 20 15 25 | Before: 10 5 20 15 25 |
| Delete minimum | Deleted minimum: 5 | Deleted minimum: 5 |
| After deletion | 20 15 25 10 | 20 15 25 10 |
| New minimum | 10 | 10 |

## Complexity
- Time Complexity: O(log n)
- Space Complexity: O(n)
