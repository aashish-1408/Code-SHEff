#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have N weeds appearing on days A_1, A_2, ..., A_N.
 * Each weed needs K sprays to die.
 * Chef can spray at most once per day.
 * The total duration is M days.
 * 
 * For a weed appearing on day A_i, it can be sprayed on days A_i, A_i+1, ..., M.
 * The total number of days available to spray a specific weed is (M - A_i + 1).
 * If K = 1, we just need (M - A_i + 1) >= 1, which is always true since A_i <= M.
 * If K > 1, we need at least K days to spray the weed.
 * Since we can only spray once per day, if we have multiple weeds, we must 
 * prioritize killing them. However, notice that the last weed (A_N) is the 
 * most constrained because it has the fewest days remaining (M - A_N + 1).
 * 
 * If the last weed can be killed (i.e., M - A_N + 1 >= K), then all previous 
 * weeds can also be killed because they have more time available.
 * Thus, the condition is simply: M - A_N + 1 >= K.
 */

void solve() {
    long long N, M, K;
    if (!(cin >> N >> M >> K)) return;
    
    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }
    
    // The last weed appears on day A[N-1].
    // The number of days available to spray this weed is (M - A[N-1] + 1).
    // We need this to be at least K.
    if (M - A[N - 1] + 1 >= K) {
        cout << "Yes" << "\n";
    } else {
        cout << "No" << "\n";
    }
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