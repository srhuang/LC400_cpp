041 First Missing Positive
===
`Array` `Cycle Sort`
# Explanation
* Given unsorted integer array.
* Return smallest positive integer that is not present in the array.
* Time complexity must be $O(n)$.

# Approach 1: Boolean Array
* build up the lookup array.
* find the smallest missing positive integer.

## Complexity
* Time: $O(n)$, $O(n)$ for build up lookup array, $O(n)$ for parsing lookup array.
* Space: $O(n)$, for lookup array.

# Approach 2: Index as a Hash Key
* first run: clear the array with dummy value.
* second run: mark the presence with negative.
* third run: find the smallest missing positive integer.

## Complexity
* Time: $O(n)$, three times to traverse and modify the input array.
* Space: $O(1)$

# Approach 3: Cycle Sort
* if `nums[i] != nums[nums[i] - 1]` swap the element.
* otherwise, `i++`.
* Find the smallest missing positive integer.

## Complexity
* Time: $O(n)$, for cycle sort.
* Space: $O(1)$