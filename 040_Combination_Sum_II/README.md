040 Combination Sum II
===
`Array` `Backtracking`
# Explanation
* Given the integer array and target integer.
* return all combination of integers that sum to target.
* each number may only be used once.

# Approach 1: Backtracking
* if `remain == 0`, add combination into answers.
* if `remain < 0`, return.
* explore the sublist of the candidates.
* For next exploration, we start from the next cursor.
* Sort the array to handle duplicates.

## Complexity
* Time: $O(n\times2^n)$, the number of all combinations.
* Space: $O(n)$, the depth of the recursion.
