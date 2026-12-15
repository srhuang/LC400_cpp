046 Permutations
===
`Array` `Backtracking`
# Explanation
* Given integer array.
* Return all permutations.
* All intergers are unique.

# Approach 1: Backtracking
* if `size == nums.size()`, add permutation into answers.
* Explore each number not in the permutation.

## Complexity
* Time: $O(n\times n!)$, `n!` is the number of all permutations.
* Space: $O(n)$, the depth of the recursion.
