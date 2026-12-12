#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The number of bricks required for k layers is the sum of the first k integers:
 * S = 1 + 2 + 3 + ... + k = k * (k + 1) / 2
 * We are given N bricks and need to find the largest integer k such that:
 * k * (k + 1) / 2 <= N
 * k^2 + k - 2N <= 0
 * 
 * Using the quadratic formula for k^2 + k - 2N = 0:
 * k = (-1 + sqrt(1 + 8N)) / 2
 * Since N can be up to 10^9, 8N is 8 * 10^9, which fits in a standard 64-bit integer (long long).
 * We can use binary search to find the largest k, or simply solve the quadratic equation.
 * Binary search is safer and avoids potential floating point precision issues.
 */

void solve() {
    long long n;
    cin >> n;

    long long low = 0, high = 200000; // Since k*(k+1)/2 approx k^2/2 = 10^9, k approx sqrt(2*10^9) approx 45000
    long long ans = 0;

    while (low <= high) {
        long long mid = low + (high - low) / 2;
        if (mid * (mid + 1) / 2 <= n) {
            ans = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    cout << ans << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}