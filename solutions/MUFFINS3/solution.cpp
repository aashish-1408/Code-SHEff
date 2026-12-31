#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has N cupcakes and chooses a package size A (1 <= A <= N).
 * The number of leftover cupcakes is N % A.
 * We want to maximize N % A.
 * 
 * If we choose A = N, N % N = 0.
 * If we choose A = N/2 + 1, then:
 * N = 2 * (N/2) + (0 or 1).
 * If N is even, N = 2k, then N % (k+1) = 2k % (k+1) = k-1.
 * If N is odd, N = 2k+1, then N % (k+1) = (2k+1) % (k+1) = k.
 * 
 * Actually, the simplest way to maximize N % A is to pick A such that A > N/2.
 * For any A > N/2, N % A = N - A.
 * To maximize N - A, we need to minimize A.
 * The smallest integer A such that A > N/2 is floor(N/2) + 1.
 * For this A, the remainder is N - (floor(N/2) + 1) = ceil(N/2) - 1.
 * 
 * Example N=5:
 * A=1: 5%1 = 0
 * A=2: 5%2 = 1
 * A=3: 5%3 = 2
 * A=4: 5%4 = 1
 * A=5: 5%5 = 0
 * Max is 2, achieved at A=3. (5/2 + 1 = 3).
 * 
 * Example N=2:
 * A=1: 2%1 = 0
 * A=2: 2%2 = 0
 * Max is 0, largest A is 2. (2/2 + 1 = 2).
 * 
 * The formula A = N/2 + 1 works for all N >= 2.
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long n;
        cin >> n;
        
        // For N=2, N/2 + 1 = 2.
        // For N > 2, N/2 + 1 is the optimal package size.
        cout << (n / 2) + 1 << "\n";
    }

    return 0;
}