# [No 3 Equal (NO3EQUAL)](https://www.codechef.com/problems/NO3EQUAL)

- **Difficulty Rating**: 1064
- **Solved in**: 1 attempt(s)

## Problem Summary
Given a string $S$ of length $N$, we need to find the minimum number of character changes required such that no three consecutive characters in the string are identical. That is, for any index $i$, it must hold that $S[i] \neq S[i+1]$ or $S[i+1] \neq S[i+2]$.

## Intuition & Mathematical Observation
The problem asks for the minimum number of edits to break all triplets of identical characters. This can be solved using a **greedy approach**:

1. **Scan the string**: Iterate through the string from left to right.
2. **Identify Triplets**: Whenever we encounter a condition where $S[i] == S[i+1] == S[i+2]$, we have found a violation.
3. **Greedy Fix**: To resolve the violation with the minimum number of edits, we change the character at $S[i+2]$. By changing $S[i+2]$, we effectively break the current triplet.
4. **Optimal Choice**: To ensure we don't accidentally create a new violation or fail to resolve the current one, we choose a character for $S[i+2]$ that is different from $S[i+1]$ (the character before it) and $S[i+3]$ (the character after it, if it exists). Since there are 26 lowercase English letters, we are guaranteed to find such a character.

By modifying the string in-place as we iterate, we ensure that subsequent checks account for the changes made, preventing the need for backtracking.

## Complexity Analysis
- **Time Complexity**: $O(N \times \Sigma)$, where $N$ is the length of the string and $\Sigma$ is the size of the alphabet (26). Since $\Sigma$ is a constant, this simplifies to **$O(N)$**.
- **Space Complexity**: **$O(N)$** to store the input string.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to ensure no three consecutive characters are the same (S[i] == S[i+1] == S[i+2]).
 * This is a greedy problem. We iterate through the string and whenever we find a 
 * triplet S[i] == S[i+1] == S[i+2], we must change S[i+2] to something else.
 */

void solve() {
    int N;
    cin >> N;
    string S;
    cin >> S;

    if (N < 3) {
        cout << 0 << "\n";
        return;
    }

    int edits = 0;
    for (int i = 0; i <= N - 3; ++i) {
        if (S[i] == S[i + 1] && S[i + 1] == S[i + 2]) {
            edits++;
            // Change S[i+2] to something that breaks the triplet.
            // We pick a character different from S[i+1] and S[i+3].
            for (char c = 'a'; c <= 'z'; ++c) {
                if (c != S[i + 1] && (i + 3 >= N || c != S[i + 3])) {
                    S[i + 2] = c;
                    break;
                }
            }
        }
    }
    cout << edits << "\n";
}

int main() {
    // Optimize I/O operations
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