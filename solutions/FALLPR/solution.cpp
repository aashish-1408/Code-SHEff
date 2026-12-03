#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to check if we can delete at most one element such that all prefix sums are >= 0.
 * 
 * 1. Check if the original array is already good.
 * 2. If not, find the first index 'k' where the prefix sum becomes negative.
 *    Any element we delete must be at index <= k to potentially fix this prefix sum.
 *    If we delete an element at index i > k, the prefix sum at k remains unchanged (negative).
 * 3. Therefore, we only need to try deleting each element A[i] for 0 <= i <= k.
 *    Since k is the first index where the prefix sum fails, any index i > k is useless.
 *    Actually, we can just check if deleting any A[i] (where i <= k) makes the array good.
 *    To do this efficiently:
 *    - Precompute prefix sums.
 *    - A deletion at index i changes all prefix sums from index i onwards by -A[i].
 *    - We need:
 *      (PrefixSum[j]) >= 0 for j < i
 *      (PrefixSum[j] - A[i]) >= 0 for j >= i
 */

bool is_good(const vector<long long>& arr) {
    long long current_sum = 0;
    for (long long x : arr) {
        current_sum += x;
        if (current_sum < 0) return false;
    }
    return true;
}

void solve() {
    int N;
    cin >> N;
    vector<long long> A(N);
    for (int i = 0; i < N; ++i) cin >> A[i];

    // Check if already good
    if (is_good(A)) {
        cout << "YES" << "\n";
        return;
    }

    // Find the first index k where prefix sum < 0
    int k = -1;
    long long current_sum = 0;
    for (int i = 0; i < N; ++i) {
        current_sum += A[i];
        if (current_sum < 0) {
            k = i;
            break;
        }
    }

    // We must delete an element at index i <= k to fix the prefix sum at k.
    // Try deleting each A[i] for i from 0 to k.
    // To optimize, we use prefix sums and suffix minimums.
    vector<long long> pref(N);
    pref[0] = A[0];
    for (int i = 1; i < N; ++i) pref[i] = pref[i - 1] + A[i];

    // Check if deleting A[i] works
    // Condition: 
    // 1. For j < i: pref[j] >= 0
    // 2. For j >= i: pref[j] - A[i] >= 0
    
    // Precompute prefix minimums
    vector<long long> pref_min(N);
    pref_min[0] = pref[0];
    for (int i = 1; i < N; ++i) pref_min[i] = min(pref_min[i - 1], pref[i]);

    // Precompute suffix minimums of (pref[j])
    vector<long long> suff_min(N);
    suff_min[N - 1] = pref[N - 1];
    for (int i = N - 2; i >= 0; --i) suff_min[i] = min(suff_min[i + 1], pref[i]);

    for (int i = 0; i <= k; ++i) {
        bool ok = true;
        if (i > 0 && pref_min[i - 1] < 0) ok = false;
        if (ok && i < N - 1 && (suff_min[i + 1] - A[i] < 0)) ok = false;
        if (ok && (pref[N - 1] - A[i] < 0)) ok = false;
        
        if (ok) {
            cout << "YES" << "\n";
            return;
        }
    }

    cout << "NO" << "\n";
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