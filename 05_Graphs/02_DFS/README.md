# Depth First Search (DFS)

## Problem Statement
Perform depth first search traversal on a graph using recursion.

## Algorithm
1. Mark the start vertex as visited and print it.
2. Visit an unvisited adjacent vertex.
3. Recursively perform DFS on that vertex.
4. Backtrack when no unvisited adjacent vertex is found.
5. Repeat until all vertices are visited.

## Sample Input/Output
Input: Start Vertex: 0
Output: 0 1 3 2 4

## Test Cases
| Input | Expected Output | Actual Output |
|---|---|---|
| Start: 0 | 0 1 3 2 4 | 0 1 3 2 4 |
| Start: 1 | 1 0 2 4 3 | 1 0 2 4 3 |
| Start: 2 | 2 0 1 3 4 | 2 0 1 3 4 |
| Start: 4 | 4 2 0 1 3 | 4 2 0 1 3 |

## Complexity
- Time Complexity: O(V + E)
- Space Complexity: O(V)
