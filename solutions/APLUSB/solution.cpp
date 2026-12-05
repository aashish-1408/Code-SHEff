#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * To make all elements of C equal to some constant K, where C_i = A_i + B_i,
 * we need to pair the smallest element of A with the largest element of B,
 * the second smallest of A with the second largest of B, and so on.
 * 
 * Let A be sorted in non-decreasing order: A_1 <= A_2 <= ... <= A_N
 * Let B be sorted in non-increasing order: B_1 >= B_2 >= ... >= B_N
 * If we pair them as (A_i, B_i), the sum C_i = A_i + B_i must be constant for all i.
 * 
 * Algorithm:
 * 1. Sort A in ascending order.
 * 2. Sort B in descending order.
 * 3. Check if A[i] + B[i] is the same for all i.
 * 4. If yes, output the sorted A and sorted B.
 * 5. If no, output -1.
 */

void solve() {
    int N;
    cin >> N;
    vector<int> A(N), B(N);
    for (int i = 0; i < N; ++i) cin >> A[i];
    for (int i = 0; i < N; ++i) cin >> B[i];

    sort(A.begin(), A.end());
    sort(B.begin(), B.end(), greater<int>());

    int target_sum = A[0] + B[0];
    bool possible = true;
    for (int i = 1; i < N; ++i) {
        if (A[i] + B[i] != target_sum) {
            possible = false;
            break;
        }
    }

    if (possible) {
        for (int i = 0; i < N; ++i) cout << A[i] << (i == N - 1 ? "" : " ");
        cout << "\n";
        for (int i = 0; i < N; ++i) cout << B[i] << (i == N - 1 ? "" : " ");
        cout << "\n";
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