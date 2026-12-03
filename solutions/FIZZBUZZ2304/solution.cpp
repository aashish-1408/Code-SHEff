#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A bitwise OR of a set of numbers is odd if and only if at least one of the numbers 
 * in the set is odd. 
 * 
 * If all numbers in a subarray are even, their bitwise OR will be even (because 
 * the least significant bit will be 0 for all of them).
 * If at least one number in the subarray is odd, the bitwise OR will have the 
 * least significant bit as 1, making the result odd.
 * 
 * Therefore, the problem reduces to:
 * Count the number of subarrays of length K that contain at least one odd number.
 * 
 * This is equivalent to:
 * (Total number of subarrays of length K) - (Number of subarrays of length K containing only even numbers).
 * 
 * Total subarrays of length K = N - K + 1.
 * To find subarrays with only even numbers, we can identify contiguous segments 
 * of even numbers. If a segment of even numbers has length L, the number of 
 * subarrays of length K within this segment is max(0, L - K + 1).
 */

void solve() {
    int N, K;
    cin >> N >> K;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    long long total_subarrays = (long long)N - K + 1;
    long long even_only_subarrays = 0;

    int current_even_streak = 0;
    for (int i = 0; i < N; ++i) {
        if (A[i] % 2 == 0) {
            current_even_streak++;
        } else {
            if (current_even_streak >= K) {
                even_only_subarrays += (current_even_streak - K + 1);
            }
            current_even_streak = 0;
        }
    }
    // Final check for the last streak
    if (current_even_streak >= K) {
        even_only_subarrays += (current_even_streak - K + 1);
    }

    cout << total_subarrays - even_only_subarrays << "\n";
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