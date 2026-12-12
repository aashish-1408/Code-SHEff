# [Chef and Stones (CHEFSTON)](https://www.codechef.com/problems/CHEFSTON)

- **Difficulty Rating**: 1327
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef has $K$ minutes available to collect stones. There are $N$ different kinds of stones. For each kind $i$, it takes $A_i$ minutes to pick one stone, and each stone of that kind provides a profit of $B_i$. Chef can only choose one kind of stone to collect for the entire duration of $K$ minutes. The goal is to determine the maximum profit Chef can achieve.

## Intuition & Mathematical Observation
1. **Constraint Analysis**: For a specific stone kind $i$, the maximum number of stones Chef can collect is given by $\lfloor K / A_i \rfloor$.
2. **Profit Calculation**: Once the count of stones is determined, the total profit for that specific kind is simply $\text{count} \times B_i$.
3. **Optimization**: Since we want to maximize the profit, we iterate through all $N$ types of stones, calculate the potential profit for each, and keep track of the maximum value found.
4. **Data Types**: Given that $K, A_i,$ and $B_i$ can be as large as $10^9$, the product $\lfloor K / A_i \rfloor \times B_i$ can exceed the range of a 32-bit integer. Therefore, it is mandatory to use `long long` in C++ to prevent overflow.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case. We iterate through the arrays of size $N$ exactly once to calculate the profit for each stone type. Given $T$ test cases, the total complexity is $O(T \times N)$, which easily fits within the 1-second time limit for $N=10^5$.
- **Space Complexity**: $O(N)$. We store the input arrays $A$ and $B$ of size $N$. This can be further optimized to $O(1)$ auxiliary space if we process the input on the fly, but $O(N)$ is well within memory limits.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has K minutes.
 * For each stone kind i:
 * - Time to pick one stone: Ai
 * - Profit per stone: Bi
 * - Max stones of kind i he can pick = floor(K / Ai)
 * - Profit for kind i = floor(K / Ai) * Bi
 * 
 * We need to find the maximum profit among all kinds i = 1 to N.
 */

void solve() {
    int N;
    long long K;
    if (!(cin >> N >> K)) return;

    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    vector<long long> B(N);
    for (int i = 0; i < N; ++i) {
        cin >> B[i];
    }

    long long max_profit = 0;
    for (int i = 0; i < N; ++i) {
        // Number of stones of kind i that can be picked
        long long count = K / A[i];
        // Profit for this kind
        long long current_profit = count * B[i];
        
        if (current_profit > max_profit) {
            max_profit = current_profit;
        }
    }

    cout << max_profit << "\n";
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