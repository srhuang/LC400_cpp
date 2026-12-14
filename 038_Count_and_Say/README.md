038 Count and Say
===
`String` `Recursion`
# Explanation
* Run-length encoding(RLE) is a form of lossless data compression.
* AAAABBBCCDEEEE: 4A3B2C1D4E
* RLE '1': 11 ($2^{nd}$)
* RLE '11': 21 ($3^{rd}$)
* RLE '21' : 1211 ($4^{th}$)
* Given `n`, return $n^{th}$ sequence.

# Approach 1: Iterative Approach
* input the string and calculate the RLE.
* If the current char is the same as previous char, count++.
* If not the same, construct the string.
* construct the last string.

## Complexity
* Time: $O(\lambda^ n), L_k = O(\lambda^k), \lambda = 1.304$
* Space: $O(\lambda^ n)$

# Approach 2: Recursive Approach
* After get the `RLE(n-1)`, do the same procedure as iterative approach to construct the string.

## Complexity
* Time: $O(\lambda^ n), L_k = O(\lambda^k), \lambda = 1.304$
* Space: $O(\lambda^ n)$
