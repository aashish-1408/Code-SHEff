# [Bulk Discount (BDISC)](https://www.codechef.com/problems/BDISC)

- **Difficulty Rating**: 1138
- **Solved in**: 1 attempt(s)

## Problem Summary
You are given $N$ items with initial costs $A_1, A_2, \dots, A_N$. Every time you purchase an item, the cost of all remaining items decreases by 1 (but cannot go below 0). You need to determine the minimum total cost to purchase all $N$ items.

## Intuition & Mathematical Observation
When you purchase the $k$-th item (where $k$ ranges from $0$ to $N-1$), the total discount applied to that specific item is $k$. Therefore, the cost of the $k$-th item purchased is $\max(0, A_{p_k} - k)$, where $p_k$ is the index of the item chosen at step $k$.

To minimize the total cost $\sum_{k=0}^{N-1} \max(0, A_{p_k} - k)$, we should prioritize purchasing items such that the discount is applied effectively. By sorting the items in **non-decreasing order** ($A_0 \le A_1 \le \dots \le A_{N-1}$), we ensure that the smallest items are purchased first. This strategy is optimal because it allows the smaller items to reach a cost of 0 as quickly as possible, effectively "using up" the discount increments on items that are already cheap, while leaving the larger items to be reduced by the later, larger discount values.

## Complexity Analysis
- **Time Complexity**: $O(N \log N)$ due to the sorting step. The subsequent linear pass to calculate the total cost takes $O(N)$. Thus, the overall time complexity is $O(N \log N)$.
- **Space Complexity**: $O(N)$ to store the costs of the $N$ items.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have N items with costs A_i.
 * When we buy an item, all remaining items have their cost reduced by 1 (minimum 0).
 * Let the order of purchase be p_1, p_2, ..., p_N.
 * The cost of the k-th item purchased (where k is 0-indexed) is max(0, A_{p_k} - k).
 * To minimize the total cost, we want to subtract as much as possible from the 
 * largest values. Sorting the items in non-decreasing order is optimal because 
 * it ensures that we apply the largest discounts to the items that are 
 * already smaller, potentially reducing them to 0 faster.
 * 
 * Specifically, if we sort A in non-decreasing order: A_0 <= A_1 <= ... <= A_{N-1},
 * the cost is sum_{i=0}^{N-1} max(0, A_i - i).
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }
    
    // Sort in non-decreasing order to maximize the impact of the discount
    sort(A.begin(), A.end());
    
    long long total_cost = 0;
    for (int i = 0; i < N; ++i) {
        // The i-th item bought (0-indexed) has been discounted by i
        long long current_cost = A[i] - i;
        if (current_cost > 0) {
            total_cost += current_cost;
        }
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