# Balanced Parentheses using Stack

## Problem Statement
Check whether brackets in an expression are balanced and correctly nested using a stack.

## Algorithm
1. Read the expression.
2. Traverse each character.
3. Push opening brackets `(`, `[`, `{` onto the stack.
4. For a closing bracket, pop the top and check if it matches.
5. If mismatch or stack is empty, print Not Balanced.
6. At the end, if stack is empty print Balanced, else Not Balanced.

## Sample Input/Output
Input: {[()]}
Output: Balanced

## Test Cases
| Input | Expected Output | Actual Output |
|---|---|---|
| {[()]} | Balanced | Balanced |
| {[(])} | Not Balanced | Not Balanced |
| ((( | Not Balanced | Not Balanced |
| ) | Not Balanced | Not Balanced |

## Complexity
- Time Complexity: O(n)
- Space Complexity: O(n)