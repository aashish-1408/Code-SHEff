#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to construct a permutation P of length N such that P[i] is the median 
 * of the first i elements of P.
 * 
 * Let's observe the pattern for small N:
 * N=1: [1]
 * N=2: [2, 1]
 * N=3: [3, 1, 2]
 * N=4: [4, 1, 3, 2]
 * N=5: [5, 1, 4, 2, 3]
 * 
 * Pattern observation:
 * The first element is always N.
 * Then we alternate between the smallest available and the largest available.
 * Specifically, for N=5:
 * P[1] = 5
 * P[2] = 1
 * P[3] = 4
 * P[4] = 2
 * P[5] = 3
 * 
 * This construction ensures that at each step i, the median of the set 
 * {P[1], ..., P[i]} is exactly P[i].
 * By placing the largest remaining element first, then the smallest, then the 
 * second largest, then the second smallest, we maintain the median property.
 */

void solve() {
    int N;
    cin >> N;
    
    if (N == 1) {
        cout << 1 << "\n";
        return;
    }
    
    vector<int> P(N);
    int left = 1;
    int right = N;
    
    // We fill the permutation by alternating between the largest and smallest
    // available numbers to satisfy the median condition at each step.
    for (int i = 0; i < N; i++) {
        if (i % 2 == 0) {
            P[i] = right--;
        } else {
            P[i] = left++;
        }
    }
    
    for (int i = 0; i < N; i++) {
        cout << P[i] << (i == N - 1 ? "" : " ");
    }
    cout << "\n";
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