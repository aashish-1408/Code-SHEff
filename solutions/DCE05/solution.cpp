#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Initially: 1, 2, 3, 4, 5, 6, 7, 8, ...
 * After 1st pass (remove odd positions): 2, 4, 6, 8, ...
 * After 2nd pass (remove odd positions of the remaining): 4, 8, 12, ...
 * After 3rd pass: 8, 16, 24, ...
 * 
 * Observation:
 * In each pass, we remove the 1st, 3rd, 5th... elements of the current sequence.
 * This is equivalent to keeping only the even-indexed elements.
 * If we start with N, after the first pass, we have floor(N/2) elements.
 * The values remaining are 2 * (1, 2, 3, ..., floor(N/2)).
 * After the second pass, we have 4 * (1, 2, 3, ..., floor(floor(N/2)/2)).
 * Effectively, we are looking for the largest power of 2 that is less than or equal to N.
 * 
 * Example 5:
 * 1, 2, 3, 4, 5 -> 2, 4 -> 4. (Largest power of 2 <= 5 is 4)
 * Example 12:
 * 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12 -> 2, 4, 6, 8, 10, 12 -> 4, 8, 12 -> 8. (Largest power of 2 <= 12 is 8)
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
        
        // We need the largest power of 2 less than or equal to n.
        // This can be calculated by finding the most significant bit.
        if (n <= 0) {
            cout << 0 << "\n";
            continue;
        }
        
        long long res = 1;
        while (res * 2 <= n) {
            res *= 2;
        }
        
        cout << res << "\n";
    }
    
    return 0;
}