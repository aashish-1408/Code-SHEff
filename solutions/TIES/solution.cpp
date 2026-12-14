#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Tim can move 2^k candies from friend i to friend j.
 * This means the total number of candies S = sum(A_i) must be divisible by N.
 * Let the target number of candies for each friend be T = S / N.
 * 
 * For each friend i, the difference D_i = A_i - T represents the net candies 
 * they need to give away (if positive) or receive (if negative).
 * Since we can move any power of 2 (2^1, 2^2, ...), we can effectively move 
 * any even number of candies between friends.
 * 
 * Specifically, any even number can be represented as a sum of powers of 2.
 * If we have a surplus of D_i, we can move it to someone who has a deficit.
 * The constraint is that we can only move 2^k where 2^k <= A_i.
 * However, since we can perform multiple operations, as long as the total 
 * difference (A_i - T) is even, we can redistribute the candies.
 * 
 * Wait, is it just parity?
 * If A_i - T is even, we can write it as a sum of powers of 2.
 * Since we can move candies between any two friends, if the total sum is 
 * divisible by N, and every (A_i - T) is even, we can always balance it.
 * If any (A_i - T) is odd, we can never balance it because 2^k is always even.
 */

void solve() {
    int N;
    cin >> N;
    vector<long long> A(N);
    long long sum = 0;
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
        sum += A[i];
    }

    if (sum % N != 0) {
        cout << "No" << "\n";
        return;
    }

    long long target = sum / N;
    for (int i = 0; i < N; ++i) {
        // The difference (A_i - target) must be even because 
        // we can only move 2^k (which is even) candies.
        if (abs(A[i] - target) % 2 != 0) {
            cout << "No" << "\n";
            return;
        }
    }

    cout << "Yes" << "\n";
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