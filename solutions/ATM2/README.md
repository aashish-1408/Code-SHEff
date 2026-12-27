# [ATM Machine (ATM2)](https://www.codechef.com/problems/ATM2)

- **Difficulty Rating**: 1001
- **Solved in**: 1 attempt(s)

## Problem Summary
An ATM contains an initial amount of money $K$. There are $N$ people standing in a queue, each wishing to withdraw a specific amount $A_i$. The ATM processes the queue in order. If the ATM has enough money to satisfy a person's request ($K \ge A_i$), the money is withdrawn, and $K$ is reduced by $A_i$. Otherwise, the request is denied, and $K$ remains unchanged. We need to output a binary string representing whether each person successfully withdrew their money ('1') or not ('0').

## Intuition & Mathematical Observation
The problem follows a **greedy simulation** approach. Since the order of the queue is fixed and the decision for each person depends only on the *remaining* balance in the ATM at that specific moment, we can process the requests sequentially:

1. Maintain the current balance $K$.
2. For each person $i$ from $0$ to $N-1$:
   - Check if $K \ge A_i$.
   - If true, the person receives the money: update $K = K - A_i$ and record '1'.
   - If false, the person receives nothing: $K$ remains the same and record '0'.
3. Because we process the queue linearly, the state of $K$ is always updated correctly for the next person in line.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the number of people. We iterate through the list of requests exactly once.
- **Space Complexity**: $O(N)$ to store the input array of requests. This can be optimized to $O(1)$ if we process the input values one by one without storing them in a vector.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: ATM Machine
 * Approach:
 * We maintain the current amount of money in the ATM (K).
 * For each person i from 1 to N, we check if the requested amount A[i] 
 * is less than or equal to the current K.
 * If yes, the person gets the money (output '1') and we subtract A[i] from K.
 * If no, the person gets nothing (output '0') and K remains unchanged.
 * 
 * Time Complexity: O(N) per test case.
 * Space Complexity: O(N) to store the input array or O(1) if processed on the fly.
 */

void solve() {
    int N;
    long long K;
    if (!(cin >> N >> K)) return;

    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    string result = "";
    for (int i = 0; i < N; ++i) {
        if (K >= A[i]) {
            result += '1';
            K -= A[i];
        } else {
            result += '0';
        }
    }
    cout << result << "\n";
}

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
```