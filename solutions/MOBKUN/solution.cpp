#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A cycle consists of K years.
 * The first K-1 years are normal years (N days each).
 * The K-th year is a MOB year (N + M days).
 * Total days in one cycle of K years = (K - 1) * N + (N + M)
 *                                    = K * N + M
 * 
 * Given X, we want to find which year it falls in.
 * Let L = K * N + M be the length of one cycle.
 * The number of full cycles passed is (X - 1) / L.
 * The remaining days within the current cycle is R = (X - 1) % L.
 * 
 * Within a cycle, the days are distributed as:
 * Years 1 to K-1: N days each. Total days = (K - 1) * N.
 * If R < (K - 1) * N, the day falls in a normal year.
 * Otherwise, it falls in the K-th year (the MOB year).
 */

void solve() {
    long long N, M, K, X;
    if (!(cin >> N >> M >> K >> X)) return;

    long long cycle_length = K * N + M;
    
    // Calculate the position within the current cycle (0-indexed)
    long long R = (X - 1) % cycle_length;
    
    // Threshold for the MOB year within the cycle
    long long threshold = (K - 1) * N;
    
    if (R >= threshold) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}