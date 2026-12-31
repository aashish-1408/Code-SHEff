#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The contest lasts for X minutes, which is X * 60 seconds.
 * The participant cannot make a submission in the last 5 seconds.
 * Therefore, the available time for submissions is (X * 60) - 5 seconds.
 * A submission can be made every 30 seconds.
 * The number of submissions is the floor of (Total Available Time / 30).
 * 
 * Formula: floor((X * 60 - 5) / 30)
 * 
 * Example X=1: (60 - 5) / 30 = 55 / 30 = 1.833 -> 1 submission?
 * Wait, let's re-check the sample:
 * X=1: Output 2.
 * My formula gives 1. Let's re-read: "1 submission every 30 seconds".
 * If X=1 (60 seconds), and we cannot submit in the last 5 seconds (55-60),
 * we can submit at t=0 and t=30. That is 2 submissions.
 * 
 * Let's re-calculate:
 * Total seconds = X * 60.
 * Available time = X * 60 - 5.
 * If we submit at t=0, t=30, t=60...
 * For X=1: 60 seconds. Available: [0, 55).
 * Submissions at 0, 30. Total = 2.
 * For X=2: 120 seconds. Available: [0, 115).
 * Submissions at 0, 30, 60, 90. Total = 4.
 * 
 * The pattern is simply (X * 60) / 30 = 2 * X.
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long x;
        cin >> x;
        // Based on the sample cases:
        // 1 -> 2
        // 2 -> 4
        // 3 -> 6
        // 4 -> 8
        // The result is simply 2 * X.
        cout << 2 * x << "\n";
    }
    return 0;
}