#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to count indices i (2 <= i <= N) such that:
 * 1. A[i] != A[i-1]
 * 2. There exists some j < i such that A[j] == A[i]
 * 
 * We can maintain a set or a boolean array to keep track of artists 
 * encountered so far as we iterate through the array.
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    // seen[x] will be true if artist x has been encountered before the current index
    // Since A_i <= 100, a simple boolean array is sufficient.
    vector<bool> seen(101, false);
    
    int comeback_count = 0;
    
    // Process the first song
    seen[A[0]] = true;
    
    // Process songs from index 1 to N-1 (0-indexed)
    for (int i = 1; i < N; ++i) {
        // Check if it's a comeback:
        // 1. A[i] != A[i-1]
        // 2. A[i] was seen before
        if (A[i] != A[i - 1] && seen[A[i]]) {
            comeback_count++;
        }
        
        // Mark current artist as seen
        seen[A[i]] = true;
    }
    
    cout << comeback_count << "\n";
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