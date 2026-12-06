#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef starts at (0, 0).
 * Instructions: L, R (Horizontal axis), U, D (Vertical axis).
 * Rule: Ignore consecutive moves on the same axis.
 * 
 * Logic:
 * We need to keep track of the last axis moved.
 * Let's define:
 * - Horizontal axis: 'L', 'R'
 * - Vertical axis: 'U', 'D'
 * 
 * We iterate through the string. If the current move is on the same axis as the 
 * previous move, we skip it. Otherwise, we update the position and update the 
 * "last axis" tracker.
 */

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    long long x = 0, y = 0;
    // last_axis: 0 = none, 1 = horizontal (L/R), 2 = vertical (U/D)
    int last_axis = 0;

    for (int i = 0; i < n; ++i) {
        char move = s[i];
        
        if (move == 'L' || move == 'R') {
            if (last_axis != 1) {
                if (move == 'L') x -= 1;
                else x += 1;
                last_axis = 1;
            }
        } else { // move == 'U' || move == 'D'
            if (last_axis != 2) {
                if (move == 'U') y += 1;
                else y -= 1;
                last_axis = 2;
            }
        }
    }

    cout << x << " " << y << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}