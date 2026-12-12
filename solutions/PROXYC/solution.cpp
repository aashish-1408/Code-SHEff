#include <iostream>
#include <string>
#include <cmath>

using namespace std;

/**
 * Problem Analysis:
 * - Proxy condition:
 *   - Day i must be 'A'.
 *   - 2 <= i <= D-3 (0-indexed).
 *   - (S[i-1] == 'P' or S[i-2] == 'P') AND (S[i+1] == 'P' or S[i+2] == 'P')
 * - Crucially, the condition depends on the ORIGINAL attendance string S.
 * - Target: ceil(0.75 * D).
 */

void solve() {
    int D;
    cin >> D;
    string S;
    cin >> S;

    int current_p = 0;
    for (char c : S) {
        if (c == 'P') current_p++;
    }

    // Target attendance: ceil(0.75 * D)
    // Using integer arithmetic: (3 * D + 3) / 4 is not always correct for ceil(0.75*D)
    // Correct way: (3 * D + 3) / 4 is actually (3*D)/4 rounded up if we use (3*D + 3)/4
    // Let's use double to be safe: ceil(0.75 * D)
    int target = ceil(0.75 * D);
    
    if (current_p >= target) {
        cout << 0 << "\n";
        return;
    }

    int needed = target - current_p;
    int proxies = 0;

    // Iterate through days 2 to D-3 (0-indexed)
    for (int i = 2; i <= D - 3; ++i) {
        if (S[i] == 'A') {
            // Check condition based on original string S
            bool prev_ok = (S[i - 1] == 'P' || S[i - 2] == 'P');
            bool next_ok = (S[i + 1] == 'P' || S[i + 2] == 'P');
            
            if (prev_ok && next_ok) {
                proxies++;
                if (proxies == needed) break;
            }
        }
    }

    if (proxies >= needed) {
        cout << needed << "\n";
    } else {
        cout << -1 << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}