# Breadth First Search (BFS)

## Problem Statement
Perform breadth first search traversal on a graph using a queue.

## Algorithm
1. Mark the start vertex as visited and insert it into the queue.
2. Remove the front vertex from the queue and print it.
3. Insert all unvisited adjacent vertices into the queue.
4. Mark them as visited.
5. Repeat until the queue is empty.

## Sample Input/Output
Input: Start Vertex: 0
Output: 0 1 2 3 4

## Test Cases
| Input | Expected Output | Actual Output |
|---|---|---|
| Start: 0 | 0 1 2 3 4 | 0 1 2 3 4 |
| Start: 1 | 1 0 3 2 4 | 1 0 3 2 4 |
| Start: 2 | 2 0 4 1 3 | 2 0 4 1 3 |
| Start: 4 | 4 2 0 1 3 | 4 2 0 1 3 |

## Complexity
- Time Complexity: O(V + E)
- Space Complexity: O(V)
