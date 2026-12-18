# Hashing using Chaining

## Problem Statement
Insert and search elements in a hash table using chaining to resolve collisions.

## Algorithm
1. Calculate index = key % SIZE.
2. Create a new node with the key.
3. Insert the node at the beginning of the linked list at that index.
4. For searching, traverse the linked list at the calculated index.
5. If key is found, print Found, else print Not Found.

## Sample Input/Output
Input: 15 25 35 20 30
Output:
15 inserted at index 5
25 inserted at index 5
35 inserted at index 5
20 inserted at index 0
30 inserted at index 0
25 found
99 not found

## Test Cases
| Input | Expected Output | Actual Output |
|---|---|---|
| Insert 15 | Inserted at index 5 | Inserted at index 5 |
| Insert 25 | Inserted at index 5 | Inserted at index 5 |
| Search 25 | 25 found | 25 found |
| Search 99 | 99 not found | 99 not found |

## Complexity
- Time Complexity: O(1) Average
- Space Complexity: O(n)
