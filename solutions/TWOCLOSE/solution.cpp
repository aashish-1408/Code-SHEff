#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have an array A of length N+1. We want to minimize the sum of the first N elements.
 * We can swap A[i] with A[N+1] if A[i] <= 2 * A[N+1].
 * 
 * Strategy:
 * To minimize the sum of the first N elements, we want to move the largest elements
 * of the array into the (N+1)-th position.
 * 
 * Since we can perform the operation as many times as we want, we can greedily 
 * look for the largest element in the first N positions that satisfies the condition 
 * A[i] <= 2 * A[N+1]. If we swap it, A[N+1] increases, potentially allowing us 
 * to swap even larger elements later.
 * 
 * Algorithm:
 * 1. Repeatedly iterate through the first N elements.
 * 2. Find the largest A[i] such that A[i] <= 2 * A[N+1].
 * 3. If such an element exists and A[i] > A[N+1], swap them.
 * 4. Repeat until no more swaps can be made that improve the sum (or simply 
 *    until no more swaps are possible).
 * 
 * Since N is small (up to 200), an O(N^2) approach is perfectly fine.
 */

void solve() {
    int N;
    cin >> N;
    vector<long long> A(N + 1);
    for (int i = 0; i <= N; ++i) {
        cin >> A[i];
    }

    bool changed = true;
    while (changed) {
        changed = false;
        int best_idx = -1;
        long long max_val = -1;

        // Find the largest element in the first N that can be swapped
        // and is greater than the current A[N]
        for (int i = 0; i < N; ++i) {
            if (A[i] <= 2 * A[N] && A[i] > A[N]) {
                if (A[i] > max_val) {
                    max_val = A[i];
                    best_idx = i;
                }
            }
        }

        if (best_idx != -1) {
            swap(A[best_idx], A[N]);
            changed = true;
        }
    }

    long long sum = 0;
    for (int i = 0; i < N; ++i) {
        sum += A[i];
    }
    cout << sum << "\n";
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