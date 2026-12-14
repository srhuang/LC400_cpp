039 Combination Sum
===
`Array` `Backtracking`
# Explanation
* Given the integer array and target integer.
* return all combination of integers that sum to target.
* same number can be use multiple times.

# Approach 1: Backtracking
* if `remain == 0`, and combination into answers.
* if `remain < 0`, return.
* explore the sublist of the candidates.
* For next exploration, we start from the current cursor.

## Complexity
* Time: $O(n^{\frac{target}{min}}\times n)$, the height of DFS tree is $\frac{target}{min}$.
* Space: $O(\frac{target}{min})$, the depth of the recursion.

