#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Alice and Bob start at X=0.
 * At any second i, Alice moves A_i distance and Bob moves B_i distance.
 * They are "side by side" during second i if:
 * 1. Their positions at the start of second i are the same.
 * 2. Their speeds during second i are the same (A_i == B_i).
 * 
 * Let posA_i and posB_i be the positions of Alice and Bob at the end of second i.
 * posA_i = posA_{i-1} + A_i
 * posB_i = posB_{i-1} + B_i
 * 
 * They are side by side during second i if:
 * (posA_{i-1} == posB_{i-1}) AND (A_i == B_i)
 * 
 * We maintain the current positions and check this condition at each step.
 * Since N is up to 10^5 and sum of N up to 10^6, an O(N) approach is optimal.
 * Use long long for positions to prevent overflow.
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    
    vector<long long> A(N), B(N);
    for (int i = 0; i < N; ++i) cin >> A[i];
    for (int i = 0; i < N; ++i) cin >> B[i];
    
    long long posA = 0;
    long long posB = 0;
    long long weird_distance = 0;
    
    for (int i = 0; i < N; ++i) {
        // Check if they are side by side during this second
        if (posA == posB && A[i] == B[i]) {
            weird_distance += A[i];
        }
        
        // Update positions for the next second
        posA += A[i];
        posB += B[i];
    }
    
    cout << weird_distance << "\n";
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