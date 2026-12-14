#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Equal Chocolates
 * The problem asks to compare the product of two pairs of integers:
 * (A * X) vs (B * Y).
 * Given constraints are 1 <= A, X, B, Y <= 100.
 * The maximum product is 100 * 100 = 10,000, which fits easily into a standard 32-bit integer.
 * Using long long is safe practice for competitive programming.
 */

void solve() {
    long long A, X, B, Y;
    if (!(cin >> A >> X >> B >> Y)) return;

    if (A * X == B * Y) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }
}

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // The problem description implies a single test case structure based on the input format,
    // but standard competitive programming practice often involves a test case count.
    // Given the prompt asks to handle multiple test cases if requested, 
    // we check if there's a test case count or just process the single line.
    // Based on the provided input format, we process the single line provided.
    
    solve();

    return 0;
}