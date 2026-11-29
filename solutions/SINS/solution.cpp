#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The process described is equivalent to the Euclidean algorithm for finding the Greatest Common Divisor (GCD).
 * If we have X and Y, and assume X > Y, the operation is X = X - Y.
 * Repeating this until X <= Y is equivalent to X = X % Y.
 * If X becomes 0, the process stops. If X becomes equal to Y, the process stops.
 * 
 * Effectively, the process reduces the pair (X, Y) to (gcd(X, Y), gcd(X, Y)).
 * The total number of chocolates remaining will be gcd(X, Y) + gcd(X, Y) = 2 * gcd(X, Y).
 * 
 * Edge cases:
 * If X = 0 or Y = 0, the GCD is the non-zero value (or 0 if both are 0).
 * The logic 2 * gcd(X, Y) holds because if one is 0, the other is the GCD, 
 * and the total remaining is X + Y.
 */

long long gcd(long long a, long long b) {
    while (b) {
        a %= b;
        swap(a, b);
    }
    return a;
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        // The process results in both having gcd(x, y) chocolates.
        // Total remaining = gcd(x, y) + gcd(x, y) = 2 * gcd(x, y).
        long long common = gcd(x, y);
        cout << 2 * common << "\n";
    }
    
    return 0;
}