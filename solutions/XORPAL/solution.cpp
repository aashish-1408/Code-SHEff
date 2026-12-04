#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A string S is a xor palindrome if S[i] ^ S[N+1-i] is constant for all i.
 * Let this constant be K.
 * 
 * Case 1: N is odd.
 * The middle element S[(N+1)/2] must satisfy S[(N+1)/2] ^ S[(N+1)/2] = K,
 * which implies K = 0.
 * If K = 0, then S[i] ^ S[N+1-i] = 0, meaning S[i] = S[N+1-i].
 * This is the definition of a standard palindrome.
 * Any string with an odd length can be rearranged into a palindrome if the 
 * number of 0s and 1s allows it (which is always true for any binary string 
 * of odd length, as we can always place the odd-count character in the middle).
 * Thus, all odd-length strings are YES.
 * 
 * Case 2: N is even.
 * We have N/2 pairs (S[i], S[N+1-i]).
 * Let 'c0' be the count of 0s and 'c1' be the count of 1s.
 * If K = 0, then S[i] = S[N+1-i]. This means we need pairs of (0,0) or (1,1).
 * This is possible if both c0 and c1 are even.
 * If K = 1, then S[i] != S[N+1-i]. This means we need pairs of (0,1) or (1,0).
 * This is possible if c0 = c1 = N/2.
 * 
 * Combining these:
 * If N is odd: YES.
 * If N is even:
 *   If c0 == c1 (i.e., c0 = N/2), then YES (K=1 works).
 *   If c0 is even and c1 is even, then YES (K=0 works).
 *   Otherwise, NO.
 */

void solve() {
    int N;
    cin >> N;
    string S;
    cin >> S;

    if (N % 2 != 0) {
        cout << "YES" << "\n";
        return;
    }

    int c0 = 0, c1 = 0;
    for (char c : S) {
        if (c == '0') c0++;
        else c1++;
    }

    // If N is even:
    // K=1 requires c0 == c1
    // K=0 requires c0 and c1 to be even (which implies c0+c1=N is even)
    if (c0 == c1 || (c0 % 2 == 0 && c1 % 2 == 0)) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}