# [Caesar Cipher (CAESAR)](https://www.codechef.com/problems/CAESAR)

- **Difficulty Rating**: 1232
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given three strings $S$, $T$, and $U$ of length $N$. We are told that $T$ is the result of applying a Caesar cipher (a cyclic shift of $K$ positions) to string $S$. Our goal is to determine the shift value $K$ and apply that same shift to string $U$ to produce the final output.

## Intuition & Mathematical Observation
The Caesar cipher shifts each character by $K$ positions in the alphabet. Mathematically, for any character $S[i]$, the corresponding character $T[i]$ is calculated as:
$$T[i] = (S[i] - 'a' + K) \pmod{26} + 'a'$$

To find $K$, we can rearrange the formula:
$$K = (T[i] - S[i] + 26) \pmod{26}$$

Since the shift $K$ is constant for the entire string, we only need to calculate it using the first character ($i=0$). Once $K$ is determined, we apply the same transformation to every character in string $U$:
$$\text{Result}[i] = (U[i] - 'a' + K) \pmod{26} + 'a'$$

The addition of $26$ before the modulo operation ensures that the result remains positive even if $T[i] < S[i]$, handling the cyclic nature of the alphabet correctly.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the length of the strings. We iterate through the string $U$ exactly once to compute the result.
- **Space Complexity**: $O(N)$ to store the input strings and the resulting output string.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given S, T, and U.
 * T is the ROT-K cipher of S.
 * This means for any character S[i], T[i] = (S[i] - 'a' + K) % 26 + 'a'.
 * We need to find K.
 * From the equation: K = (T[i] - S[i] + 26) % 26.
 * Once K is found, the ROT-K cipher of U is:
 * Result[i] = (U[i] - 'a' + K) % 26 + 'a'.
 */

void solve() {
    int N;
    cin >> N;
    string S, T, U;
    cin >> S >> T >> U;

    // Calculate K using the first character of S and T
    // Since the shift is constant for the whole string, any index works.
    int K = (T[0] - S[0] + 26) % 26;

    string result = "";
    for (int i = 0; i < N; ++i) {
        char shifted = (U[i] - 'a' + K) % 26 + 'a';
        result += shifted;
    }

    cout << result << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int Q;
    if (!(cin >> Q)) return 0;
    while (Q--) {
        solve();
    }
    return 0;
}
```