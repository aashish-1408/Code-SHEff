# [Red and Blue Elements (REDBLUE7)](https://www.codechef.com/problems/REDBLUE7)

- **Difficulty Rating**: 1290
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an array of $N$ elements, we need to partition the elements into two sets: Red ($R$) and Blue ($B$). Let $S_R$ be the sum of elements in the Red set, $C_R$ be the count of elements in the Red set, $S_B$ be the sum of elements in the Blue set, and $C_B$ be the count of elements in the Blue set. We want to maximize the value of $S_R \cdot C_B + S_B \cdot C_R$.

## Intuition & Mathematical Observation
Let $S$ be the total sum of all elements and $N$ be the total count. We know:
- $S_B = S - S_R$
- $C_B = N - C_R$

Substituting these into the target expression:
$$ \text{Value} = S_R(N - C_R) + (S - S_R)C_R $$
$$ \text{Value} = S_R \cdot N - S_R \cdot C_R + S \cdot C_R - S_R \cdot C_R $$
$$ \text{Value} = S_R(N - 2C_R) + S \cdot C_R $$

Let $k = C_R$ be the number of elements chosen to be Red. For a fixed $k$, the expression becomes:
$$ \text{Value} = S_R(N - 2k) + S \cdot k $$

To maximize this for a fixed $k$:
1. **If $N - 2k > 0$ (i.e., $k < N/2$):** We need to maximize $S_R$. We should choose the $k$ largest elements from the array.
2. **If $N - 2k < 0$ (i.e., $k > N/2$):** We need to minimize $S_R$ (because the coefficient $N-2k$ is negative). We should choose the $k$ smallest elements from the array.
3. **If $N - 2k = 0$ (i.e., $k = N/2$):** The term $S_R(N-2k)$ becomes 0, so the value is simply $S \cdot k$, which is constant regardless of which elements are chosen.

By sorting the array and using prefix sums, we can calculate $S_R$ for any $k$ in $O(1)$ time. We iterate through all possible values of $k$ from $1$ to $N-1$ to find the global maximum.

## Complexity Analysis
- **Time Complexity**: $O(N \log N)$ due to the initial sorting of the array. The subsequent loop runs in $O(N)$ time.
- **Space Complexity**: $O(N)$ to store the array and the prefix sum array.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We want to maximize S_R * C_B + S_B * C_R.
 * Derived expression: S_R * (N - 2k) + S * k, where k = C_R.
 */

void solve() {
    int N;
    cin >> N;
    vector<long long> A(N);
    long long S = 0;
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
        S += A[i];
    }
    sort(A.begin(), A.end());

    // Prefix sums to calculate sum of k smallest/largest elements in O(1)
    vector<long long> pref(N + 1, 0);
    for (int i = 0; i < N; ++i) pref[i + 1] = pref[i] + A[i];

    long long max_val = -2e18; 

    for (int k = 1; k < N; ++k) {
        long long S_R;
        if (N - 2 * k > 0) {
            // Pick k largest elements to maximize S_R
            S_R = pref[N] - pref[N - k];
        } else if (N - 2 * k < 0) {
            // Pick k smallest elements to minimize S_R
            S_R = pref[k];
        } else {
            // k = N/2, S_R doesn't affect the result
            S_R = pref[k];
        }
        
        long long current_val = S_R * (N - 2 * k) + S * k;
        if (current_val > max_val) {
            max_val = current_val;
        }
    }
    cout << max_val << "\n";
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