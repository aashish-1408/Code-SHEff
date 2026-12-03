#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to construct an array A of N distinct elements such that A[i] + A[j] != A[k] for any i, j, k.
 * A simple construction is to pick the first N odd numbers: 1, 3, 5, ..., 2N-1.
 * The sum of any two odd numbers is an even number.
 * Since all elements in our array are odd, the sum of any two elements will never be in the array.
 * 
 * Let's check the constraints:
 * N <= 1000.
 * The N-th odd number is 2*N - 1.
 * For N = 1000, 2*1000 - 1 = 1999.
 * This is well within the range [1, 10^5].
 * 
 * Example N=3:
 * Odd numbers: 1, 3, 5.
 * Sums: 1+1=2, 1+3=4, 1+5=6, 3+3=6, 3+5=8, 5+5=10.
 * None of these sums (2, 4, 6, 8, 10) are in {1, 3, 5}.
 * This construction is valid.
 */

void solve() {
    int N;
    cin >> N;
    for (int i = 0; i < N; ++i) {
        cout << (2 * i + 1) << (i == N - 1 ? "" : " ");
    }
    cout << "\n";
}

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}