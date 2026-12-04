# [Xor Palindrome (XORPAL)](https://www.codechef.com/problems/XORPAL)

- **Difficulty Rating**: 1339
- **Solved in**: 1 attempt(s)

## Problem Summary
Given a binary string $S$ of length $N$, determine if it is possible to rearrange the characters of $S$ such that the resulting string is a "Xor Palindrome." A string is defined as a Xor Palindrome if there exists a constant $K \in \{0, 1\}$ such that for all $1 \le i \le N$, $S[i] \oplus S[N+1-i] = K$.

## Intuition & Mathematical Observation

The condition $S[i] \oplus S[N+1-i] = K$ implies that for every symmetric pair of indices, the XOR sum must be the same constant $K$.

### Case 1: $N$ is odd
For an odd-length string, the middle element $S[(N+1)/2]$ must satisfy $S[(N+1)/2] \oplus S[(N+1)/2] = K$. Since $x \oplus x = 0$ for any $x$, it follows that $K$ must be $0$. If $K=0$, the condition becomes $S[i] = S[N+1-i]$, which is the definition of a standard palindrome. Any binary string of odd length can be rearranged into a palindrome (by placing the character with an even count in pairs and the character with an odd count in the middle). Thus, all odd-length strings are **YES**.

### Case 2: $N$ is even
We have $N/2$ pairs of $(S[i], S[N+1-i])$.
*   **If $K=0$**: The condition $S[i] \oplus S[N+1-i] = 0$ implies $S[i] = S[N+1-i]$. This requires all characters to appear in pairs. Therefore, the count of 0s ($c_0$) and the count of 1s ($c_1$) must both be **even**.
*   **If $K=1$**: The condition $S[i] \oplus S[N+1-i] = 1$ implies $S[i] \neq S[N+1-i]$. This requires each pair to consist of one '0' and one '1'. This is only possible if the total number of 0s equals the total number of 1s ($c_0 = c_1 = N/2$).

**Conclusion**: If $N$ is even, the answer is **YES** if $c_0 = c_1$ OR if both $c_0$ and $c_1$ are even. Otherwise, it is **NO**.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the length of the string, as we iterate through the string once to count the characters.
- **Space Complexity**: $O(N)$ to store the input string (or $O(1)$ if processing character by character).

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A string S is a xor palindrome if S[i] ^ S[N+1-i] is constant for all i.
 * 
 * If N is odd: Always YES.
 * If N is even:
 *   - K=0 requires c0 and c1 to be even.
 *   - K=1 requires c0 == c1.
 */

void solve() {
    int N;
    cin >> N;
    string S;
    cin >> S;

    // Odd length strings can always be rearranged into a standard palindrome (K=0)
    if (N % 2 != 0) {
        cout << "YES" << "\n";
        return;
    }

    int c0 = 0, c1 = 0;
    for (char c : S) {
        if (c == '0') c0++;
        else c1++;
    }

    // Check if K=1 (c0 == c1) or K=0 (both counts even) is possible
    if (c0 == c1 || (c0 % 2 == 0 && c1 % 2 == 0)) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}
```