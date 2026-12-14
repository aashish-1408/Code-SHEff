# [Shopping 2 (SHOPS2)](https://www.codechef.com/problems/SHOPS2)

- **Difficulty Rating**: 798
- **Solved in**: 2 attempt(s)

## Problem Summary
Chef needs to purchase $N$ items. He can buy these items from two different shops, Shop 1 and Shop 2. Each shop charges a fixed delivery fee $D$ every time you place an order there. For each item $i$, there is a price $A_i$ at Shop 1 and $B_i$ at Shop 2. Chef wants to minimize the total cost, which includes the delivery fees and the sum of the prices of all items purchased.

## Intuition & Mathematical Observation
To minimize the total cost, we evaluate the three possible ways Chef can complete his shopping:

1.  **Buy everything from Shop 1**: Chef pays the delivery fee $D$ once and the sum of all prices $A_i$.
    *   Cost = $D + \sum_{i=1}^{N} A_i$
2.  **Buy everything from Shop 2**: Chef pays the delivery fee $D$ once and the sum of all prices $B_i$.
    *   Cost = $D + \sum_{i=1}^{N} B_i$
3.  **Buy items from both shops**: Chef pays the delivery fee $D$ twice (once for each shop). For each item $i$, he chooses the cheaper price between $A_i$ and $B_i$.
    *   Cost = $2 \times D + \sum_{i=1}^{N} \min(A_i, B_i)$

By calculating these three values and taking the minimum, we arrive at the optimal cost.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we iterate through the arrays once to calculate the sums. Given $N, T \le 100$, this is highly efficient.
- **Space Complexity**: $O(N)$ to store the prices of the items in vectors. This could be optimized to $O(1)$ by calculating sums on the fly, but $O(N)$ is well within memory limits.

## Solution Code

```cpp
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/**
 * Problem Analysis:
 * Chef has three strategies to buy all N items:
 * 1. Go only to Shop 1: Cost = D + sum(A_i)
 * 2. Go only to Shop 2: Cost = D + sum(B_i)
 * 3. Go to both shops: Cost = 2*D + sum(min(A_i, B_i))
 * 
 * Constraints: N, T <= 100. O(N) per test case is well within limits.
 */

void solve() {
    int N;
    long long D;
    if (!(cin >> N >> D)) return;

    vector<long long> A(N), B(N);
    long long sumA = 0;
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
        sumA += A[i];
    }
    
    long long sumB = 0;
    long long sumMin = 0;
    for (int i = 0; i < N; ++i) {
        cin >> B[i];
        sumB += B[i];
        sumMin += min(A[i], B[i]);
    }

    // Option 1: Only Shop 1
    long long cost1 = D + sumA;
    // Option 2: Only Shop 2
    long long cost2 = D + sumB;
    // Option 3: Both Shops
    long long cost3 = 2 * D + sumMin;

    // The minimum of the three strategies
    long long ans = min(cost1, min(cost2, cost3));
    cout << ans << "\n";
}

int main() {
    // Optimize I/O operations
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