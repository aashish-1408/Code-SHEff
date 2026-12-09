# [Museum Tickets (MUSEUMTICKET)](https://www.codechef.com/problems/MUSEUMTICKET)

- **Difficulty Rating**: -1
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef needs to visit a museum for $N$ consecutive days. On each day $i$, a ticket is available for purchase at price $A_i$. A ticket purchased on day $i$ can be used on day $i$ or any subsequent day $j > i$. The goal is to determine the minimum total cost required to attend the museum on all $N$ days.

## Intuition & Mathematical Observation
To minimize the total cost, we must ensure that for every day $i$, we are using the cheapest ticket available to us at that point in time. 

1. On day $i$, Chef can use any ticket purchased on day $k$ where $1 \le k \le i$.
2. To minimize the cost for day $i$, Chef should have purchased the ticket on the day $k$ (where $k \le i$) that offered the minimum price $A_k$.
3. Let $min\_price[i] = \min(A_1, A_2, \dots, A_i)$.
4. The total cost is simply the summation of these minimums: $\sum_{i=1}^{N} min\_price[i]$.

By maintaining a running minimum as we iterate through the days, we can calculate the total cost in a single pass without needing extra space for an array of minimums.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we iterate through the list of ticket prices exactly once.
- **Space Complexity**: $O(N)$ to store the input array (or $O(1)$ if we process the input stream on the fly).

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef needs to visit the museum on each of the N days.
 * A ticket bought on day i costs A_i and can be used on day i or any day j > i.
 * To minimize the total cost, for each day i, Chef should use a ticket that was 
 * bought on some day k (where k <= i) such that A_k is minimized.
 * 
 * Let min_price[i] be the minimum price of a ticket available on or before day i.
 * min_price[i] = min(A_1, A_2, ..., A_i).
 * 
 * The total cost is the sum of min_price[i] for all i from 1 to N.
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    
    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }
    
    long long total_cost = 0;
    long long current_min = A[0];
    
    for (int i = 0; i < N; ++i) {
        // Update the minimum price seen so far
        if (A[i] < current_min) {
            current_min = A[i];
        }
        // Add the best available price for the current day to the total
        total_cost += current_min;
    }
    
    cout << total_cost << "\n";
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