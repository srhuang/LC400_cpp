034 Find First and Last Position of Element in Sorted Array
===
`Array` `Binary Search`
# Explanation
* Given non-decreasing order array.
* find the starting and ending index of target.
* algorithm with O(log n) runtime complexity.

# Approach 1: Binary Search
* execute binary search twice, one for finding the first, second for finding the last.
* find the first: `mid == left` or `nums[mid-1] != target`
* find the last: `mid == right` or `nums[mid+1] != target`

## Complexity
* Time: $O(\log n)$
* Space: $O(1)$
