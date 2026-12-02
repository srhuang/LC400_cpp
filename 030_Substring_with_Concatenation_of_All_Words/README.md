030 Substring with Concatenation of All Words
===
`String` `Sliding Window`
# Explanation
* 給定一個 word array，和一個 input string `s`.
* the length of each word in the array are all the same.
* `concatenated string`: words 的所有排列組合。
* 回傳所有 `concatenated string` 出現在 `s` 的起始 index.
* `num`: size of the word array.
* `len`: length of the each word.
* `str`: size of input string `s`.

# Approach 1: Hash Table (TLE)
* build the hash table for the count of each word.
* check each substring.
* using hash table to count the each word.

## Complexity
* Time: $O(str-(num\times len)\times num \times len)$, $num + num \times (len + 1)$ for check function, and call $O(str-(num\times len))$ times
* Space: $O(num\times len)$, for hash table.

# Approach 2: Sliding Window
* build the hash table for the count of each word.
* the unit of the sliding window is `len`.
* adding the rightmost word.
* if the rightmost word is not exist, reset the window.
* if the rightmost word exceeds the limit, shrink the leftmost word.
* check the amount of words in the sliding window.

## Complexity
* Time: $O(len\times str)$
* Space: $O(num\times len)$, for hash table.