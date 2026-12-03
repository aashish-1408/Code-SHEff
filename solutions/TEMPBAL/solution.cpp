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
 * 
 * Specifically, if we have a prefix sum P_i, it represents the net amount of 
 * temperature that must cross the boundary between chamber i and i+1.
 * Since each operation moves 1 unit across one boundary, the total operations
 * required is the sum of |P_i| for all i from 1 to N-1.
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