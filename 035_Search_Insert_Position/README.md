035 Search Insert Position
===
`Array` `Binary Search`
# Explanation
* Given a sorted array and target value.
* If the target is found, return the index.
* If not found, return the index where it would be.
* $O(\log n)$ runtime complexity

# Approach 1: Binary Search
* Execute binary search.
* when `mid == left == right`, if target < left, `left` is the position.
* when `mid == left == right`, if target > left, `left = mid + 1` is the position.

## Complexity
* Time: $O(\log n)$
* Space: $O(1)$
