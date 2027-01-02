#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Bone Appetit
 * The total number of treats is calculated as (N * X) + (M * Y).
 * Given constraints: N, M <= 100 and X, Y <= 1000.
 * The maximum possible value is (100 * 1000) + (100 * 1000) = 200,000.
 * This fits comfortably within a standard 32-bit integer, but using long long
 * is good practice to prevent overflow in competitive programming.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long N, M;
    long long X, Y;

    // Reading input as per problem description
    if (!(cin >> N >> M)) return 0;
    if (!(cin >> X >> Y)) return 0;

    // Calculating total treats
    long long total_treats = (N * X) + (M * Y);

    // Output the result
    cout << total_treats << "\n";

    return 0;
}