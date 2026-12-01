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