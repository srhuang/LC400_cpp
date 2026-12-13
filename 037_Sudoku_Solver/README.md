037 Sudoku Solver
===
`Hash` `Backtracking`
# Explanation
* solve a Sudoku puzzle by filling the empty cells.

# Approach 1: Backtracking
* fill each valid number.
* call the function recursively.
* if the return value of function is true, return true.
* if the return value of the function is false, recovering the value to '.'
* For the checking function, the index of box might be tricky.
* `r = (row / 3) * 3 + i`, `c = (col / 3) * 3 + j`, `i: 0~2`, `j: 0~2`

## Complexity
* Time: $O((n!)^n)$, row by row.
* Space: $O(n^2)$, the depth of the recursion.
