047 Permutations II
===
`Array` `Backtracking`
# Explanation
* Given integer array.
* Return all permutations.
* might contain duplicates.

# Approach 1: Backtracking
* if `size == nums.size()`, add permutation into answers.
* Using `unordered_map` to handle the count of duplicates.

## Complexity
* Time: $O(\Sigma_{k=1}^{n}P(n,k)), P(n,k) = \frac{n!}{(n-k)!}$, there are `n = P(n,1)` nodes in first stage, `n*(n-1) = P(n,2)` in nodes in second stage, and so on.
* Space: $O(n)$, the depth of the recursion.
