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
        if (A[i] < current_min) {
            current_min = A[i];
        }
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