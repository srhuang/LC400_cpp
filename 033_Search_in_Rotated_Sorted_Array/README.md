033 Search in Rotated Sorted Array
===
`Array` `Binary Search`
# Explanation
* Given integer array sorted in ascending order.
* possibly left rotated at an unknown index `k`.
* algorithm with $O(\log n)$ runtime complexity.

# Approach 1: Find Pivot Index + Binary Search
* Using binary search to find the pivot.
* Using binary search to find the target in `[0 ~ pivot-1]`.
* Using binary search to find the target in `[pivot ~ n-1]`.

## Complexity
* Time: $O(\log n)$
* Space: $O(1)$

# Approach 2: Find Pivot Index + Binary Search with Shift
* Using binary search to find the pivot.
* Using binary search with shift index to find the target.

## Complexity
* Time: $O(\log n)$
* Space: $O(1)$

# Approach 3: One Binary Search
* Only search the sorted subarray.
* if the target is not in the sorted subarray, we could exclude the subarray.

## Complexity
* Time: $O(\log n)$
* Space: $O(1)$