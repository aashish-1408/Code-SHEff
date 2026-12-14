# [One Down (FSTS)](https://www.codechef.com/problems/FSTS)

- **Difficulty Rating**: 1119
- **Solved in**: 1 attempt(s)

## Problem Summary
Given two binary strings $S$ and $T$ of length $N$, we are allowed to perform an operation where we select two indices $i$ and $j$ such that $S[i] = 1$ and $S[j] = 1$, and flip both to $0$. We need to determine if it is possible to transform string $S$ into string $T$ using any number of these operations.

## Intuition & Mathematical Observation
The operation only allows us to change $1$s to $0$s. This leads to two critical constraints:

1.  **Irreversibility of 0s**: Since we can only flip $1 \to 0$, we can never change a $0$ in $S$ to a $1$. Therefore, if there exists any index $i$ where $S[i] = '0'$ and $T[i] = '1'$, it is impossible to reach the target string $T$.
2.  **Parity and Count**: Each operation removes exactly two $1$s from the string. 
    *   For $S$ to become $T$, the total number of $1$s in $S$ must be greater than or equal to the number of $1$s in $T$ (since we can only decrease the count).
    *   Because each operation removes two $1$s, the difference between the number of $1$s in $S$ and $T$ must be an **even number**. If the difference is odd, we cannot reach the exact count of $1$s required by $T$.

If both conditions are satisfied, we can simply pick the indices where $S[i]=1$ and $T[i]=0$ and pair them up to flip them to $0$.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the length of the strings, as we iterate through the strings exactly once to count the $1$s and verify the positions.
- **Space Complexity**: $O(N)$ to store the input strings $S$ and $T$.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The operation allows us to pick two indices i and j where S[i] == 1 and S[j] == 1
 * and flip both to 0.
 * 
 * This means:
 * 1. We can only change 1s to 0s. We can never change a 0 to a 1.
 *    Therefore, if there is any index i where S[i] == 0 but T[i] == 1, 
 *    it is impossible to transform S to T.
 * 2. Each operation reduces the total count of 1s in the string by exactly 2.
 *    Therefore, the number of 1s in S must be greater than or equal to the number of 1s in T,
 *    and the difference (countS - countT) must be an even number.
 */

void solve() {
    int N;
    cin >> N;
    string S, T;
    cin >> S >> T;

    int countS = 0;
    int countT = 0;

    for (int i = 0; i < N; ++i) {
        // Condition 1: Cannot turn 0 into 1
        if (S[i] == '0' && T[i] == '1') {
            cout << "No" << "\n";
            return;
        }
        if (S[i] == '1') countS++;
        if (T[i] == '1') countT++;
    }

    // Condition 2: Must have enough 1s and the difference must be even
    if (countS >= countT && (countS - countT) % 2 == 0) {
        cout << "Yes" << "\n";
    } else {
        cout << "No" << "\n";
    }
}

int main() {
    // Fast I/O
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