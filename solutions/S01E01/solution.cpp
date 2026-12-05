#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to divide N cookies among 6 friends such that:
 * 1. Each friend gets at least 1 cookie.
 * 2. No two friends get the same number of cookies.
 * 
 * To minimize the total number of cookies required for 6 friends, we should
 * assign the smallest possible distinct positive integers: 1, 2, 3, 4, 5, 6.
 * The sum of these is 1 + 2 + 3 + 4 + 5 + 6 = 21.
 * 
 * If N < 21, it is impossible to satisfy the conditions because even the 
 * smallest possible distinct distribution exceeds N.
 * 
 * If N >= 21, can we always satisfy the condition?
 * Yes. We can assign 1, 2, 3, 4, 5 to the first five friends, and give the 
 * remaining (N - 15) cookies to the sixth friend. Since N >= 21, 
 * N - 15 >= 6. This ensures the sixth friend gets at least 6 cookies, 
 * which is strictly greater than the cookies given to the other five friends.
 * Thus, all conditions are met.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long n;
        cin >> n;
        
        // The minimum sum of 6 distinct positive integers is 1+2+3+4+5+6 = 21.
        if (n >= 21) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}