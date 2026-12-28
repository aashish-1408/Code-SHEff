#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef wants to enter the fair with his N friends.
 * Total people = Chef + N friends = N + 1 people.
 * Each person needs 1 pass.
 * Total passes required = N + 1.
 * Chef has K passes.
 * Condition for entry: K >= N + 1.
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= N, K <= 100
 * Since N and K are small, standard integer types are sufficient.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n, k;
        cin >> n >> k;
        
        // Chef + N friends = N + 1 people
        // Check if the number of passes K is enough for N + 1 people
        if (k >= n + 1) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}