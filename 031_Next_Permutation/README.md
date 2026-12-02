031 Next Permutation
===
`Array` `Two Pointers`
# Explanation
* 給定一個排列組合，回傳下一個排列組合。
* 排列組合的順序以漸增的方式排序。

# Approach 1: Swap and Reverse
* find the pivot: search the first decreasing number from the end.
* swap: find the minimum greater than pivot.
* reverse: reverse the array from `pivot + 1`.

## Complexity
* Time: $O(n)$
* Space: $O(1)$
