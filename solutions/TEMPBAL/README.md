# [Temperature Balance (TEMPBAL)](https://www.codechef.com/problems/TEMPBAL)

- **Difficulty Rating**: 1245
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given $N$ chambers, each with an initial temperature $A_i$. The sum of all temperatures is guaranteed to be 0. We can move 1 unit of temperature between adjacent chambers (index $i$ and $i+1$) in 1 second. The goal is to find the minimum time required to make the temperature of every chamber equal to 0.

## Intuition & Mathematical Observation
The problem can be modeled by considering the flow of temperature between adjacent chambers. 

1. **Prefix Sums as Flow**: Let $P_i$ be the prefix sum of the array $A$ up to index $i$ (i.e., $P_i = \sum_{j=0}^{i} A_j$). 
2. **The Boundary Condition**: The value $P_i$ represents the net amount of temperature that must cross the boundary between chamber $i$ and chamber $i+1$ to satisfy the requirement that all chambers eventually reach 0. 
   - If $P_i > 0$, it means there is an excess of $P_i$ units that must move from the left side (indices $0$ to $i$) to the right side (indices $i+1$ to $N-1$).
   - If $P_i < 0$, it means there is a deficit of $|P_i|$ units that must move from the right side to the left side.
3. **Cost Calculation**: Since each operation moves 1 unit of temperature across exactly one boundary, the number of operations required to balance the boundary between $i$ and $i+1$ is exactly $|P_i|$.
4. **Total Cost**: The total time required is the sum of the absolute values of all prefix sums: $\sum_{i=0}^{N-2} |P_i|$.

## Complexity Analysis
- **Time Complexity**: $O(N)$, where $N$ is the number of chambers. We perform a single pass through the array to calculate the prefix sums and their absolute values.
- **Space Complexity**: $O(N)$ to store the input array (or $O(1)$ if we process the input on the fly).

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have N chambers with temperatures A_1, A_2, ..., A_N.
 * The sum of all A_i is 0.
 * We can move 1 unit of temperature between adjacent chambers i and i+1.
 * This is equivalent to a flow problem. If we define a prefix sum array P,
 * where P_i = A_1 + A_2 + ... + A_i, then moving 1 unit between A_i and A_{i+1}
 * changes P_i by 1 or -1, while P_j for j != i remains unchanged.
 * 
 * To make all A_i = 0, we need all P_i = 0.
 * The cost to move 1 unit of temperature across the boundary between i and i+1
 * is 1 second. Since we want to move the "excess" temperature to where it is needed,
 * the total number of seconds is the sum of the absolute values of the prefix sums.
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    
    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }
    
    long long total_seconds = 0;
    long long current_prefix_sum = 0;
    
    // We iterate through the chambers and maintain the running prefix sum.
    // The prefix sum at index i (0-indexed) represents the net flow 
    // required between chamber i and i+1.
    for (int i = 0; i < N - 1; ++i) {
        current_prefix_sum += A[i];
        total_seconds += abs(current_prefix_sum);
    }
    
    cout << total_seconds << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        solve();
    }
    return 0;
}
```