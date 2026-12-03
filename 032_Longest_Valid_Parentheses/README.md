032 Longest Valid Parentheses
===
`String` `DP`
# Explanation
* Given the string containing the parentheses.
* return the length of longest valid parentheses.

# Approach 1: Brute Force (TLE)
* Generate all substrings.
* Using stack check validity.
* `(`: push stack.
* `)`: pop stack, the stack should NOT be empty.

## Complexity
* Time: $O(n^3)$, generate all substrings requires $O(n^2)$, check valid requires $O(n)$.
* Space: $O(n)$, the size of the stack.

# Approach 2: Using Dynamic Programming
* observe two characters to fill up the DP array.
* case 1 `()`: s[i]=‘)’ and s[i−1]=‘(’
* case 1: `dp[i]=dp[i−2]+2`
* case 2 `((...))`: `s[i]=‘)’ and s[i−1]=‘)’` and `s[i−dp[i−1]−1]=‘(’`
* case 2: `dp[i-1]` should not be `0`, or `s[i-dp[i-1]-1] == ')'`
* case 2: `dp[i]=dp[i−1]+dp[i−dp[i−1]−2]+2`
* others case: `dp[i]=0`

## Complexity
* Time: $O(n)$, for filling up the DP array.
* Space: $O(n)$, for DP array.

# Approach 3: Using Stack
* Using stack to push the last valid boundary.
* If the stack is empty, it means we've found a new valid boundary.

## Complexity
* Time: $O(n)$
* Space: $O(n)$, the size of the stack.

# Approach 4: Without extra space
* We use two pass counters to scan from left to right and right to left.
* we calculate the length only when `left==right`.
* left to right: reset left and right when `right > left`.
* right to left: reset left and right when `left > right`.
* `((()`: this case is why we need two-pass scanning.

## Complexity
* Time: $O(n)$, for two-pass scanning.
* Space: $O(1)$
