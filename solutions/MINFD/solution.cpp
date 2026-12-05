#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given N fixed deposits with values A_i and a target X.
 * We want to reach at least X coins using the minimum number of deposits.
 * 
 * Strategy:
 * To minimize the number of deposits, we should always pick the largest available 
 * deposits first (Greedy approach).
 * 1. Sort the array of deposits in descending order.
 * 2. Iterate through the sorted array, adding the values to a running sum.
 * 3. Keep track of the count of deposits used.
 * 4. As soon as the sum >= X, return the count.
 * 5. If we use all deposits and the sum is still < X, return -1.
 * 
 * Complexity:
 * Time: O(T * N log N) due to sorting. Given N <= 100, this is well within the 2.5s limit.
 * Space: O(N) to store the deposits.
 */

void solve() {
    int N;
    long long X;
    cin >> N >> X;
    
    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }
    
    // Sort in descending order to pick largest elements first
    sort(A.rbegin(), A.rend());
    
    long long current_sum = 0;
    int count = 0;
    bool possible = false;
    
    for (int i = 0; i < N; ++i) {
        current_sum += A[i];
        count++;
        if (current_sum >= X) {
            possible = true;
            break;
        }
    }
    
    if (possible) {
        cout << count << "\n";
    } else {
        cout << -1 << "\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    
    return 0;
}