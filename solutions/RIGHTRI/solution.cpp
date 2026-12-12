#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A triangle with vertices A, B, and C is a right triangle if the square of the 
 * lengths of its sides satisfy the Pythagorean theorem: a^2 + b^2 = c^2, 
 * where c is the longest side.
 * 
 * Let the vertices be (x1, y1), (x2, y2), and (x3, y3).
 * The squared distance between two points (x1, y1) and (x2, y2) is:
 * d^2 = (x1 - x2)^2 + (y1 - y2)^2
 * 
 * We calculate the squared lengths of the three sides:
 * d12_sq = (x1 - x2)^2 + (y1 - y2)^2
 * d23_sq = (x2 - x3)^2 + (y2 - y3)^2
 * d31_sq = (x3 - x1)^2 + (y3 - y1)^2
 * 
 * The triangle is a right triangle if:
 * (d12_sq + d23_sq == d31_sq) OR 
 * (d12_sq + d31_sq == d23_sq) OR 
 * (d23_sq + d31_sq == d12_sq)
 * 
 * Constraints:
 * N <= 100,000
 * Coordinates are between 0 and 20.
 * Squared distances will be at most (20^2 + 20^2) = 800, which fits in int.
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    int right_triangle_count = 0;

    while (n--) {
        long long x1, y1, x2, y2, x3, y3;
        cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;

        // Calculate squared side lengths
        long long d12_sq = (x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2);
        long long d23_sq = (x2 - x3) * (x2 - x3) + (y2 - y3) * (y2 - y3);
        long long d31_sq = (x3 - x1) * (x3 - x1) + (y3 - y1) * (y3 - y1);

        // Check Pythagorean theorem
        if ((d12_sq + d23_sq == d31_sq) || 
            (d12_sq + d31_sq == d23_sq) || 
            (d23_sq + d31_sq == d12_sq)) {
            right_triangle_count++;
        }
    }

    cout << right_triangle_count << "\n";

    return 0;
}