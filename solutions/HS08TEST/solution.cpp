#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: ATM
 * Logic:
 * 1. Check if the withdrawal amount X is a multiple of 5.
 * 2. Check if the balance Y is sufficient to cover (X + 0.50).
 * 3. If both conditions are met, subtract (X + 0.50) from Y.
 * 4. Otherwise, print the original balance Y.
 * 5. Format the output to 2 decimal places.
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int x;
    double y;

    // The problem implies a single test case per execution based on the description,
    // but we read X and Y as provided.
    if (!(cin >> x >> y)) return 0;

    // Check if withdrawal amount is a multiple of 5
    // and if the balance is sufficient (X + 0.50 <= Y)
    if (x % 5 == 0 && (double)x + 0.50 <= y) {
        y = y - (double)x - 0.50;
    }

    // Output the result formatted to 2 decimal places
    cout << fixed << setprecision(2) << y << "\n";

    return 0;
}