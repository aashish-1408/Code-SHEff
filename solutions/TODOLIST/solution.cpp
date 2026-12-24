#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef wants to keep problems with difficulty rating < 1000.
 * We need to count how many problems have a difficulty rating >= 1000.
 * 
 * Constraints:
 * T <= 1000, N <= 1000, D_i <= 5000.
 * Total operations per test case: O(N).
 * Total time complexity: O(T * N), which is 10^6 operations.
 * This fits well within the 4s time limit.
 */

void solve() {
    int n;
    if (!(cin >> n)) return;
    
    int remove_count = 0;
    for (int i = 0; i < n; ++i) {
        int difficulty;
        cin >> difficulty;
        // Chef removes problems with difficulty rating >= 1000
        if (difficulty >= 1000) {
            remove_count++;
        }
    }
    cout << remove_count << "\n";
}

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}