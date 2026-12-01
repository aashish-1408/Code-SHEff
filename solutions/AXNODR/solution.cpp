#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Let B_i be the beauty after applying colour i.
 * B_1 = 1
 * i=2 (even): B_2 = B_1 ^ 2 = 1 ^ 2 = 3
 * i=3 (odd):  B_3 = B_2 & 3 = 3 & 3 = 3
 * i=4 (even): B_4 = B_3 ^ 4 = 3 ^ 4 = 7
 * i=5 (odd):  B_5 = B_4 & 5 = 7 & 5 = 5
 * i=6 (even): B_6 = B_5 ^ 6 = 5 ^ 6 = 3
 * i=7 (odd):  B_7 = B_6 & 7 = 3 & 7 = 3
 * i=8 (even): B_8 = B_7 ^ 8 = 3 ^ 8 = 11
 * i=9 (odd):  B_9 = B_8 & 9 = 11 & 9 = 9
 * i=10 (even): B_10 = B_9 ^ 10 = 9 ^ 10 = 3
 * 
 * Pattern observation based on N % 4:
 * N=2: 3
 * N=3: 3
 * N=4: 7
 * N=5: 5
 * N=6: 3
 * N=7: 3
 * N=8: 11
 * N=9: 9
 * N=10: 3
 * 
 * If N % 4 == 0: Result is N + 3
 * If N % 4 == 1: Result is N
 * If N % 4 == 2: Result is 3
 * If N % 4 == 3: Result is 3
 */

void solve() {
    long long n;
    cin >> n;
    
    long long rem = n % 4;
    if (rem == 0) {
        cout << n + 3 << "\n";
    } else if (rem == 1) {
        cout << n << "\n";
    } else {
        cout << 3 << "\n";
    }
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}