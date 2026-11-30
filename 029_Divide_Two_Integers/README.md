029 Divide Two Integers
===
`Integer` `Math`
# Explanation
* divide two integers without using multiplication, division, and mod operator.
* INT_MIN = $-2^{31}$, INT_MAX = $2^{31} - 1$
* 不能使用 乘法、除法、取餘數。

# Approach 1: Repeated Subtraction (TLE)
* we use negatives numbers to prevent the overflow.
* 使用 negative 來做運算會比 positive 的 range 還要大。
* 需要隨時注意 integer overflow.
* quotient 就是 dividend - divisor 的次數。
* 直到 dividend 被 divisor 扣完。

## Complexity
* Time: $O(n)$, Consider the worst case where the divisor is 1
* Space: $O(1)$

# Approach 2: Repeated Exponential Searches
* search the biggest quotient.
* 每次測試 quotient 都使用 $2^n$ 來做測試。
* 可以想像成把 quotient 變成 2進位。

## Complexity
* Time: $O(\log^2 n)$
* Space: $O(1)$

# Approach 3: Adding Powers of Two
* We saved the powers of two.
* First Loop: create our list of doubles.
* Second Loop: using list to compute the quotient.

## Complexity
* Time: $O(\log n)$, first loop cause $O(\log n)$, second loop cause $O(\log n)$.
* Space: $O(\log n)$, for the list of doubles.

# Approach 4: Adding Powers of Two with Bit-Shifting
* 利用 bitwise operation 來處理 division.
* Division: negative number 要先 +1 再做 shift right.
* 可以利用 $-1\div 2=0$ 來思考: -1 >> 1 = -1, (-1+1) >> 1 = 0
* 如果確定是 even，就不需要 +1 再 shift.

## Complexity
* Time: $O(\log n)$
* Space: $O(1)$

# Approach 5: Binary Long Division
* 使用數學的長除法來運算。
* Long division in base-2.

## Complexity
* Time: $O(\log n)$
* Space: $O(1)$ 
