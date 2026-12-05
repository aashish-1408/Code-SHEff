#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to find if there exists an odd number X such that X is a multiple of all A_i.
 * If X is a multiple of A_i, then A_i must be a divisor of X.
 * If X is odd, all its divisors must also be odd.
 * Therefore, if any of the given numbers A_i is even, it is impossible to find an odd 
 * multiple, because any multiple of an even number is always even.
 * Conversely, if all A_i are odd, their least common multiple (LCM) is also odd.
 * Since the LCM of a set of odd numbers is odd, we can always find an odd multiple 
 * (the LCM itself).
 * 
 * Conclusion:
 * The answer is "YES" if all A_i are odd, and "NO" if there is at least one even number.
 */

void solve() {
    int n;
    cin >> n;
    bool possible = true;
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        if (a % 2 == 0) {
            possible = false;
        }
    }

    if (possible) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }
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