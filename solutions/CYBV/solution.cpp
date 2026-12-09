#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have N cyborgs and K weapons.
 * The rule states that the difference between the maximum and minimum number of weapons 
 * any two cyborgs have must be <= 1.
 * This means every cyborg will have either X or X+1 weapons.
 * Let 'a' be the number of cyborgs with X weapons and 'b' be the number of cyborgs with X+1 weapons.
 * We have:
 * 1) a + b = N
 * 2) a*X + b*(X+1) = K
 * 
 * Substituting a = N - b:
 * (N - b)*X + b*X + b = K
 * N*X - b*X + b*X + b = K
 * N*X + b = K
 * 
 * Since 0 <= b < N (because b is the count of cyborgs with X+1 weapons),
 * N*X <= K < N*(X+1)
 * X <= K/N < X+1
 * 
 * Therefore, X = floor(K / N).
 * 
 * Constraints:
 * N <= 10^5, K <= 10^9.
 * K/N will fit in a standard integer, but using long long is safer for competitive programming.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long n, k;
        cin >> n >> k;
        
        // The minimum number of weapons is simply the integer division of K by N.
        // If K < N, the result is 0, which is correct (some cyborgs get 0, some get 1).
        long long result = k / n;
        cout << result << "\n";
    }

    return 0;
}