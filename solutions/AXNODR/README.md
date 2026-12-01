# [Dazzling AXNODR Challenge (AXNODR)](https://www.codechef.com/problems/AXNODR)

- **Difficulty Rating**: 1246
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given a sequence of operations starting with an initial value $B_1 = 1$. For each subsequent integer $i$ from $2$ to $N$, we apply an operation based on the parity of $i$:
- If $i$ is even, $B_i = B_{i-1} \oplus i$ (XOR operation).
- If $i$ is odd, $B_i = B_{i-1} \& i$ (AND operation).

The goal is to find the final value $B_N$ for a given $N$.

## Intuition & Mathematical Observation
To solve this efficiently for large $N$, we calculate the first few values to identify a pattern:

| $N$ | Operation | Calculation | $B_N$ |
| :--- | :--- | :--- | :--- |
| 1 | - | Initial | 1 |
| 2 | Even | $1 \oplus 2$ | 3 |
| 3 | Odd | $3 \& 3$ | 3 |
| 4 | Even | $3 \oplus 4$ | 7 |
| 5 | Odd | $7 \& 5$ | 5 |
| 6 | Even | $5 \oplus 6$ | 3 |
| 7 | Odd | $3 \& 7$ | 3 |
| 8 | Even | $3 \oplus 8$ | 11 |
| 9 | Odd | $11 \& 9$ | 9 |
| 10 | Even | $9 \oplus 10$ | 3 |

By observing the results modulo 4, we can derive the following pattern:
- If $N \equiv 0 \pmod 4$: Result is $N + 3$
- If $N \equiv 1 \pmod 4$: Result is $N$
- If $N \equiv 2 \pmod 4$: Result is $3$
- If $N \equiv 3 \pmod 4$: Result is $3$

This allows us to compute the answer in $O(1)$ time per test case.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the solution uses simple arithmetic operations based on the observed pattern.
- **Space Complexity**: $O(1)$, as we only store a few variables regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * By calculating the first few terms of the sequence, we observe a repeating 
 * pattern based on N % 4.
 * 
 * Pattern observation:
 * N % 4 == 0: Result is N + 3
 * N % 4 == 1: Result is N
 * N % 4 == 2: Result is 3
 * N % 4 == 3: Result is 3
 */

void solve() {
    long long n;
    cin >> n;
    
    long long rem = n % 4;
    if (rem == 0) {
        cout << n + 3 << "\n";
    } else if (rem == 1) {
        cout << n << "\n";
    } else {
        // Covers rem == 2 and rem == 3
        cout << 3 << "\n";
    }
}

int main() {
    // Optimize I/O operations for faster execution
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
```