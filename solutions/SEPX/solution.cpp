#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We want to rearrange array A such that no two adjacent elements (A_i, A_{i+1}) 
 * satisfy (A_i < X and A_{i+1} > X) or (A_i > X and A_{i+1} < X).
 * 
 * Let:
 * - S be the set of elements < X
 * - G be the set of elements > X
 * - E be the set of elements == X
 * 
 * If we place all elements of S together, then all elements of E, then all elements of G,
 * the only possible "separation" could occur at the boundary between S and E, or E and G.
 * However, elements in E are equal to X, so they are neither < X nor > X.
 * 
 * Specifically:
 * - If we have elements in S and elements in G, we must have at least one element 
 *   from E to act as a "buffer" between the S-block and the G-block.
 * - If E is empty, we cannot have both S and G non-empty.
 * - If E is not empty, we can arrange them as: [S elements] [E elements] [G elements].
 *   In this arrangement:
 *   - Any adjacent pair within S is (< X, < X) -> OK.
 *   - Any adjacent pair within G is (> X, > X) -> OK.
 *   - Any adjacent pair within E is (= X, = X) -> OK.
 *   - Boundary S-E: (< X, = X) -> OK.
 *   - Boundary E-G: (= X, > X) -> OK.
 * 
 * Therefore, the condition is satisfied if:
 * 1. S is empty, OR
 * 2. G is empty, OR
 * 3. E is not empty.
 * 
 * This simplifies to: If S is not empty AND G is not empty, we MUST have E not empty.
 */

void solve() {
    int N;
    long long X;
    cin >> N >> X;
    
    bool has_less = false;
    bool has_greater = false;
    bool has_equal = false;
    
    for (int i = 0; i < N; ++i) {
        long long val;
        cin >> val;
        if (val < X) has_less = true;
        else if (val > X) has_greater = true;
        else has_equal = true;
    }
    
    if (has_less && has_greater) {
        if (has_equal) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    } else {
        cout << "Yes" << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}