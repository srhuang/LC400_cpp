036 Valid Sudoku
===
`Hash` `Math`
# Explanation
* Determine if a $9\times 9$ sudoku is valid.
* each row, each column, and each box has no duplicate numbers.

# Approach 1: Hash Set
* Using set to record the occurence of the number.
* box index = (r / 3) * 3 + (c / 3).

## Complexity
* Time: $O(n^2)$
* Space: $O(n^2)$

# Approach 2: Array of Fixed Length
* Using array to record the ocuurence of the number.

## Complexity
* Time: $O(n^2)$
* Space: $O(n^2)$

# Approach 3: Bitmasking
* improve on the space complexity by using bitmasking.

## Complexity
* Time: $O(n^2)$
* Space: $O(n)$
