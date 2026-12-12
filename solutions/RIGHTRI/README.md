# [Chef and The Right Triangles (RIGHTRI)](https://www.codechef.com/problems/RIGHTRI)

- **Difficulty Rating**: 1275
- **Solved in**: 1 attempt(s)

## Problem Summary
Given $N$ triangles, each defined by the coordinates of its three vertices $(x_1, y_1), (x_2, y_2),$ and $(x_3, y_3)$, determine how many of these triangles are **right-angled triangles**. A triangle is right-angled if the square of the length of the longest side is equal to the sum of the squares of the lengths of the other two sides (Pythagorean theorem).

## Intuition & Mathematical Observation
To determine if a triangle is right-angled without dealing with floating-point precision issues (square roots), we work exclusively with the **squared lengths** of the sides.

1.  **Distance Formula**: The squared distance between two points $(x_a, y_a)$ and $(x_b, y_b)$ is given by:
    $d^2 = (x_a - x_b)^2 + (y_a - y_b)^2$
2.  **Pythagorean Theorem**: For a triangle with squared side lengths $A, B,$ and $C$, it is a right triangle if:
    *   $A + B = C$
    *   $A + C = B$
    *   $B + C = A$
    
    Where $A, B,$ and $C$ are the squared distances between the three pairs of vertices.

Since the coordinates are small (0 to 20), the squared distances will not exceed 800, making `long long` (or even `int`) perfectly safe from overflow.

## Complexity Analysis
- **Time Complexity**: $O(N)$, where $N$ is the number of triangles. We perform a constant number of arithmetic operations for each triangle.
- **Space Complexity**: $O(1)$, as we only store the coordinates and squared lengths for the current triangle being processed.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A triangle with vertices A, B, and C is a right triangle if the square of the 
 * lengths of its sides satisfy the Pythagorean theorem: a^2 + b^2 = c^2.
 * 
 * We calculate the squared lengths of the three sides:
 * d12_sq = (x1 - x2)^2 + (y1 - y2)^2
 * d23_sq = (x2 - x3)^2 + (y2 - y3)^2
 * d31_sq = (x3 - x1)^2 + (y3 - y1)^2
 * 
 * The triangle is a right triangle if any side's square is the sum of the other two.
 */

int main() {
    // Fast I/O for performance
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
```