#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Each car has 54 seats, divided into 9 compartments of 6 seats each.
 * Compartment i (0-indexed, 0 to 8) contains:
 * Seats: (i*4) + 1, (i*4) + 2, (i*4) + 3, (i*4) + 4, 53 - (i*2), 54 - (i*2)
 * 
 * For each compartment, we count the number of free seats (zeros).
 * If a compartment has 'f' free seats, the number of ways to choose X seats is C(f, X).
 * We sum these values across all 9 compartments for all N cars.
 */

long long nCr(int n, int r) {
    if (r < 0 || r > n) return 0;
    if (r == 0 || r == n) return 1;
    if (r > n / 2) r = n - r;
    long long res = 1;
    for (int i = 1; i <= r; ++i) {
        res = res * (n - i + 1) / i;
    }
    return res;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int X, N;
    if (!(cin >> X >> N)) return 0;

    long long total_ways = 0;

    for (int i = 0; i < N; ++i) {
        string s;
        cin >> s;
        // There are 9 compartments
        for (int c = 0; c < 9; ++c) {
            int free_count = 0;
            // Indices in the string (0-indexed)
            // Compartment c:
            // 4 seats at the beginning: c*4, c*4+1, c*4+2, c*4+3
            // 2 seats at the end: 54 - 2*(c+1) = 52 - 2*c, 53 - 2*(c+1) = 53 - 2*c - 2 = 51 - 2*c
            // Wait, let's re-verify the indices:
            // Comp 1: 1, 2, 3, 4, 53, 54 -> indices 0, 1, 2, 3, 52, 53
            // Comp 2: 5, 6, 7, 8, 51, 52 -> indices 4, 5, 6, 7, 50, 51
            // Comp c (0-indexed): 4*c, 4*c+1, 4*c+2, 4*c+3, 52-2*c, 53-2*c
            
            int indices[6] = {4 * c, 4 * c + 1, 4 * c + 2, 4 * c + 3, 52 - 2 * c, 53 - 2 * c};
            
            for (int j = 0; j < 6; ++j) {
                if (s[indices[j]] == '0') {
                    free_count++;
                }
            }
            
            total_ways += nCr(free_count, X);
        }
    }

    cout << total_ways << "\n";

    return 0;
}