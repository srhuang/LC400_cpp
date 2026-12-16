078 Subsets
===
`Array` `Backtracking`
# Explanation
* Given an integer array of unique elements.
* return all possible subsets.

# Approach 1: Cascading
* start from adding the empty subset into answer subset.
* Duplicate the current answer subsets, and add new numbers into subsets.

## Complexity
* Time: $O(n\times 2^n)$, there are $2^n$ subsets, copy $n$ numbers for each subset.
* Space: $O(n\times 2^n)$.

# Approach 2: Backtracking
* there is no pruning.
* Explore the next number and add into subset.
* pop when recursive return.

## Complexity
* Time: $O(n\times 2^n)$, there are $2^n$ subsets, copy $n$ numbers for each subset.
* Space: $O(n)$, the depth of the recursion.

# Approach 3: Bitmask
* Generate all $2^n$ numbers.
* Parsing the each numbers bitmask to add the element into subsets.

## Complexity
* Time: $O(n\times 2^n)$, there are $2^n$ subsets, copy $n$ numbers for each subset.
* Space: $O(n)$, bitset of length `n`.
