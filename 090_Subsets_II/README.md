090 Subsets II
===
`Array` `Backtracking`
# Explanation
* Given an integer array of elements.
* may contain duplicates.
* return all possible subsets.

# Approach 1: Cascading
* sort the array.
* start from adding the empty subset into answer subset.
* if we haven't seen current element, duplicate the current answer subsets, and add new number into subsets.
* if the current element is a duplicate element, we only duplicate the previous step subsets, and add number into subsets.
* Using `pre_index` to record start index of previous step.

## Complexity
* Time: $O(n\times 2^n)$, there are $2^n$ subsets, copy $n$ numbers for each subset. The total time is $O(n\log n+n\times 2^n)$
* Space: $O(\log n)$ for sorting.

# Approach 2: Backtracking
* sort the array.
* Explore the next number and add into subset.
* if the element is duplicate, skip it.

## Complexity
* Time: $O(n\times 2^n)$, there are $2^n$ subsets, copy $n$ numbers for each subset.
* Space: $O(n)$, the depth of the recursion call stack.

# Approach 3: Bitmask
* Generate all $2^n$ numbers.
* Parsing the each numbers bitmask to add the element into subsets.
* Using set to handle the duplicate subset.

## Complexity
* Time: $O(n\times 2^n)$, the outer for loop runs $2^n$ times, the inner for loop runs $n$ times.
* Space: $O(n\times 2^n)$, set for storing all unique elements.
