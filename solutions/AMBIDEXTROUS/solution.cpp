#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has M minutes.
 * Left hand: Takes L minutes per page.
 * Satisfaction from left hand: Number of pages started.
 * If M is not divisible by L, he starts ceil(M/L) pages.
 * If M is divisible by L, he starts M/L pages.
 * This is equivalent to (M + L - 1) / L using integer division.
 * 
 * Right hand: Takes R minutes per line of code.
 * Satisfaction from right hand: Number of lines finished.
 * This is simply floor(M/R), which is M / R using integer division.
 * 
 * Total Satisfaction = ((M + L - 1) / L) + (M / R)
 * 
 * Constraints:
 * L, R, M <= 10^6.
 * The sum will fit in a standard 32-bit integer, but using long long 
 * is safer and good practice in competitive programming.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long L, R, M;
        cin >> L >> R >> M;

        // Pages started: ceil(M / L)
        // Using integer arithmetic: (M + L - 1) / L
        long long pages_started = (M + L - 1) / L;

        // Lines finished: floor(M / R)
        long long lines_finished = M / R;

        long long satisfaction = pages_started + lines_finished;

        cout << satisfaction << "\n";
    }

    return 0;
}