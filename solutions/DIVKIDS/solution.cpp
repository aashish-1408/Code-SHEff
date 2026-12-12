#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Dividing Candies (DIVKIDS)
 * Approach:
 * 1. Iterate through each jar's candy count A_i.
 * 2. Check if A_i is divisible by X (i.e., A_i % X == 0).
 * 3. Keep track of the maximum A_i that satisfies the condition.
 * 4. Initialize the maximum to 0. If no jar is divisible, the result remains 0.
 */

void solve() {
    int N, X;
    if (!(cin >> N >> X)) return;
    
    int max_candies = 0;
    for (int i = 0; i < N; ++i) {
        int A;
        cin >> A;
        // Check if the jar is divisible by X
        if (A % X == 0) {
            // Update max_candies if current jar is larger
            if (A > max_candies) {
                max_candies = A;
            }
        }
    }
    cout << max_candies << "\n";
}

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        solve();
    }
    return 0;
}