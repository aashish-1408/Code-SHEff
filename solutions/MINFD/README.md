# [Chef and Fixed Deposits (MINFD)](https://www.codechef.com/problems/MINFD)

- **Difficulty Rating**: 1271
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef has $N$ fixed deposits with various values $A_i$. He wants to withdraw a total amount of at least $X$ coins. The goal is to find the **minimum number of deposits** required to reach this target. If it is impossible to reach the target even by withdrawing all deposits, output -1.

## Intuition & Mathematical Observation
To minimize the number of items (deposits) needed to reach a target sum, we should always prioritize the items with the largest values. This is a classic application of the **Greedy Algorithm**.

1. **Sorting**: By sorting the deposits in descending order, we ensure that we are always picking the "heaviest" available deposit. This maximizes the increase in our running sum with each step, thereby reaching the target $X$ in the fewest possible steps.
2. **Greedy Choice**: If we pick a smaller deposit instead of a larger one, we would either need more deposits to reach the same sum or fail to reach the target when we could have succeeded. Thus, picking the largest available deposit is always optimal.
3. **Termination**: We maintain a running sum and a counter. As soon as the sum reaches or exceeds $X$, we stop and return the current counter value. If we exhaust the entire list and the sum is still less than $X$, it is impossible to satisfy the condition.

## Complexity Analysis
- **Time Complexity**: $O(T \times N \log N)$, where $T$ is the number of test cases and $N$ is the number of deposits. The dominant factor is the sorting of the array for each test case. Given $N \le 100$, this is highly efficient.
- **Space Complexity**: $O(N)$ to store the deposit values in a vector.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given N fixed deposits with values A_i and a target X.
 * We want to reach at least X coins using the minimum number of deposits.
 * 
 * Strategy:
 * To minimize the number of deposits, we should always pick the largest available 
 * deposits first (Greedy approach).
 * 1. Sort the array of deposits in descending order.
 * 2. Iterate through the sorted array, adding the values to a running sum.
 * 3. Keep track of the count of deposits used.
 * 4. As soon as the sum >= X, return the count.
 * 5. If we use all deposits and the sum is still < X, return -1.
 */

void solve() {
    int N;
    long long X;
    cin >> N >> X;
    
    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }
    
    // Sort in descending order to pick largest elements first
    sort(A.rbegin(), A.rend());
    
    long long current_sum = 0;
    int count = 0;
    bool possible = false;
    
    for (int i = 0; i < N; ++i) {
        current_sum += A[i];
        count++;
        if (current_sum >= X) {
            possible = true;
            break;
        }
    }
    
    if (possible) {
        cout << count << "\n";
    } else {
        cout << -1 << "\n";
    }
}

int main() {
    // Fast I/O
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