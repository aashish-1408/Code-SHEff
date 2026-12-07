#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * There are N pastries and K people in a queue.
 * In each round, the person at the front of the queue picks the highest deliciousness pastry available.
 * Since everyone always picks the highest available, the pastries will be picked in descending order of deliciousness.
 * 
 * Let the sorted deliciousness values be A_1 >= A_2 >= ... >= A_N.
 * - In the first round, the 1st person picks A_1, 2nd picks A_2, ..., K-th picks A_K.
 * - In the second round, the 1st person picks A_{K+1}, 2nd picks A_{K+2}, ..., K-th picks A_{2K}.
 * - In general, the person at position L (1-indexed) will pick the pastries at indices:
 *   L, L+K, L+2K, L+3K, ...
 * 
 * We need to sum these values until we run out of pastries.
 */

void solve() {
    int N, K, L;
    if (!(cin >> N >> K >> L)) return;
    
    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }
    
    // Sort in descending order to easily pick the highest deliciousness
    sort(A.begin(), A.end(), greater<long long>());
    
    long long total_deliciousness = 0;
    
    // The person at position L (1-indexed) picks the pastries at indices:
    // L-1, L-1+K, L-1+2K, ... (0-indexed)
    for (int i = L - 1; i < N; i += K) {
        total_deliciousness += A[i];
    }
    
    cout << total_deliciousness << "\n";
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