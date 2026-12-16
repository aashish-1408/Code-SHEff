#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have N matches, each lasting 3, 4, or 5 sets.
 * Let x be the number of 3-set matches.
 * Let y be the number of 4-set matches.
 * Let z be the number of 5-set matches.
 * 
 * We have two equations:
 * 1) x + y + z = N
 * 2) 3x + 4y + 5z = S
 * 
 * We want to minimize z.
 * From (1), x = N - y - z.
 * Substitute into (2):
 * 3(N - y - z) + 4y + 5z = S
 * 3N - 3y - 3z + 4y + 5z = S
 * 3N + y + 2z = S
 * y = S - 3N - 2z
 * 
 * Since x, y, z >= 0:
 * 1) z >= 0
 * 2) y >= 0 => S - 3N - 2z >= 0 => 2z <= S - 3N => z <= (S - 3N) / 2
 * 3) x >= 0 => N - y - z >= 0
 *    N - (S - 3N - 2z) - z >= 0
 *    N - S + 3N + 2z - z >= 0
 *    4N - S + z >= 0 => z >= S - 4N
 * 
 * Combining constraints:
 * z >= max(0, S - 4N)
 * 
 * Since we want the minimum z, we take z = max(0, S - 4N).
 */

void solve() {
    long long N, S;
    if (!(cin >> N >> S)) return;

    // The minimum number of 5-set matches z is max(0, S - 4N).
    // Let's verify:
    // If z = S - 4N, then y = S - 3N - 2(S - 4N) = S - 3N - 2S + 8N = 5N - S.
    // x = N - y - z = N - (5N - S) - (S - 4N) = N - 5N + S - S + 4N = 0.
    // This is a valid distribution (x, y, z >= 0).
    
    long long ans = S - 4 * N;
    if (ans < 0) ans = 0;
    
    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    // The problem description doesn't explicitly mention multiple test cases,
    // but the instructions say "Handle multiple test cases (e.g. int t; cin >> t; while(t--))".
    // Checking if input contains a test case count.
    if (cin.peek() != EOF) {
        // We check if the first input is a test case count or the N, S pair.
        // Given the constraints and format, we'll assume standard single input unless specified.
        // If the problem implies multiple test cases, the first line is usually T.
        // Based on the prompt "The first and only line of input will contain...", 
        // we treat it as a single test case.
        solve();
    }

    return 0;
}