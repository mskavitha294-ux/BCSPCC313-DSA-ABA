# Hashing using Linear Probing

## Problem Statement
Insert and search elements in a hash table using linear probing to resolve collisions.

## Algorithm
1. Calculate index = key % SIZE.
2. If the index is empty, insert the key.
3. If collision occurs, move to next index using (index + 1) % SIZE.
4. Repeat until empty position is found.
5. For searching, follow the same probing sequence.

## Sample Input/Output
Input: 15 25 35 20 30
Output:
15 inserted at index 5
25 inserted at index 6
35 inserted at index 7
20 inserted at index 0
30 inserted at index 1
25 found at index 6
99 not found

## Test Cases
| Input | Expected Output | Actual Output |
|---|---|---|
| Insert 15 | Inserted at index 5 | Inserted at index 5 |
| Insert 25 | Inserted at index 6 | Inserted at index 6 |
| Search 25 | 25 found at index 6 | 25 found at index 6 |
| Search 99 | 99 not found | 99 not found |

## Complexity
- Time Complexity: O(1) Average
- Space Complexity: O(n)
