# [Pair Pain (PAIRPAIN)](https://www.codechef.com/problems/PAIRPAIN)

- **Difficulty Rating**: 1327
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an array $A$ of $N$ positive integers, find the number of pairs $(i, j)$ such that $1 \le i < j \le N$ and $A_i + A_j \ge A_i \cdot A_j$.

## Intuition & Mathematical Observation
To solve the inequality $A_i + A_j \ge A_i \cdot A_j$, we rearrange the terms:
1. $A_i \cdot A_j - A_i - A_j \le 0$
2. Adding 1 to both sides allows us to factor the expression:
   $(A_i - 1)(A_j - 1) \le 1$

Since $A_i \ge 1$, we analyze the possible values:

*   **Case 1: $A_i = 1$**
    Substituting into the factored inequality: $(1-1)(A_j-1) = 0 \le 1$. This is **always true** for any $A_j \ge 1$.
    *   If we have `ones` count of 1s, we can pair any 1 with any other element in the array.
    *   Pairs of (1, 1): $\frac{\text{ones} \times (\text{ones} - 1)}{2}$
    *   Pairs of (1, others): $\text{ones} \times (\text{total elements} - \text{ones})$

*   **Case 2: $A_i = 2$**
    Substituting: $(2-1)(A_j-1) \le 1 \implies A_j - 1 \le 1 \implies A_j \le 2$.
    *   Since we already counted pairs involving 1, we only need to consider pairs of (2, 2).
    *   Pairs of (2, 2): $\frac{\text{twos} \times (\text{twos} - 1)}{2}$

*   **Case 3: $A_i > 2$ and $A_j > 2$**
    If both numbers are greater than 2, then $(A_i - 1) \ge 2$ and $(A_j - 1) \ge 2$.
    The product $(A_i - 1)(A_j - 1) \ge 4$, which is $> 1$. Thus, no pairs exist where both elements are greater than 2.

**Total Count:**
$\text{ans} = \frac{\text{ones}(\text{ones}-1)}{2} + (\text{ones} \times (\text{twos} + \text{others})) + \frac{\text{twos}(\text{twos}-1)}{2}$

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we iterate through the array once to count the occurrences of 1s, 2s, and others.
- **Space Complexity**: $O(1)$ auxiliary space (excluding the input storage), as we only store the counts of the three categories.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to find pairs (i, j) with i < j such that A[i] + A[j] >= A[i] * A[j].
 * Rearranging the inequality:
 * (A[i] - 1) * (A[j] - 1) <= 1
 */

void solve() {
    int N;
    cin >> N;
    long long ones = 0;
    long long twos = 0;
    long long others = 0;

    for (int i = 0; i < N; ++i) {
        int val;
        cin >> val;
        if (val == 1) {
            ones++;
        } else if (val == 2) {
            twos++;
        } else {
            others++;
        }
    }

    // 1. Pairs of (1, 1): ones * (ones - 1) / 2
    // 2. Pairs of (1, anything else): ones * (twos + others)
    // 3. Pairs of (2, 2): twos * (twos - 1) / 2
    
    long long ans = 0;
    ans += (ones * (ones - 1)) / 2;
    ans += (ones * (twos + others));
    ans += (twos * (twos - 1)) / 2;

    cout << ans << "\n";
}

int main() {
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