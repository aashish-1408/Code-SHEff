#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Let c be the number of correct answers and w be the number of wrong answers.
 * We are given:
 * 1. 0 <= c + w <= N
 * 2. 4*c - 1*w = S
 * 
 * We want to minimize (c + w) subject to these constraints.
 * From (2), w = 4*c - S.
 * Substituting into (1):
 * 0 <= c + (4*c - S) <= N
 * 0 <= 5*c - S <= N
 * S <= 5*c <= N + S
 * 
 * So, c must satisfy:
 * 1. c >= 0
 * 2. w = 4*c - S >= 0 => c >= S/4
 * 3. 5*c >= S => c >= ceil(S/5)
 * 4. 5*c <= N + S => c <= (N + S) / 5
 * 
 * We need to find the smallest c + w = c + (4*c - S) = 5*c - S
 * such that 0 <= c <= N and 0 <= w <= N - c.
 * 
 * Since 5*c - S is strictly increasing with c, we just need to find the 
 * smallest integer c that satisfies:
 * - c >= 0
 * - 4*c - S >= 0  => c >= ceil(S/4)
 * - c + (4*c - S) <= N => 5*c <= N + S => c <= (N + S) / 5
 * 
 * Combining these, the smallest valid c is max(0, ceil(S/4)).
 * If this c satisfies 5*c <= N + S, then the answer is 5*c - S.
 * Otherwise, it's impossible.
 */

void solve() {
    int N, S;
    cin >> N >> S;

    // We want to minimize c + w = 5c - S.
    // Constraints:
    // 1) c >= 0
    // 2) w = 4c - S >= 0  => c >= ceil(S/4)
    // 3) c + w <= N       => 5c - S <= N => 5c <= N + S => c <= (N + S) / 5
    
    int min_c = (S + 3) / 4; // Equivalent to ceil(S/4)
    if (min_c < 0) min_c = 0;
    
    if (5 * min_c <= N + S) {
        cout << (5 * min_c - S) << "\n";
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