# [Messi vs Ronaldo (MVR)](https://www.codechef.com/problems/MVR)

- **Difficulty Rating**: 316
- **Solved in**: 1 attempt(s)

## Problem Summary
The goal is to determine who has a higher score based on their performance in matches. 
- Messi's score is calculated as: `(A * 2) + B`, where `A` is the number of goals and `B` is the number of assists.
- Ronaldo's score is calculated as: `(X * 2) + Y`, where `X` is the number of goals and `Y` is the number of assists.
We need to compare these two totals and output "Messi" if Messi's score is higher, "Ronaldo" if Ronaldo's score is higher, or "Equal" if they are the same.

## Intuition & Mathematical Observation
The problem is a straightforward implementation task. Since the constraints for the number of goals and assists are small (0 to 100), the calculated points will not exceed 300, which fits comfortably within a standard 32-bit integer. 

The logic follows a simple conditional structure:
1. Calculate `messi_points = (A * 2) + B`.
2. Calculate `ronaldo_points = (X * 2) + Y`.
3. Use an `if-else if-else` block to compare the two values and print the required string.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the operations consist of a constant number of arithmetic calculations and comparisons.
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the input and the calculated scores.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Messi's points = (A * 2) + B
 * Ronaldo's points = (X * 2) + Y
 * We need to compare these two values and print the corresponding result.
 * Constraints are small (0 to 100), so standard int is sufficient.
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int A, B, X, Y;
    // Reading the four integers as specified.
    if (cin >> A >> B >> X >> Y) {
        int messi_points = (A * 2) + B;
        int ronaldo_points = (X * 2) + Y;

        if (messi_points > ronaldo_points) {
            cout << "Messi" << "\n";
        } else if (ronaldo_points > messi_points) {
            cout << "Ronaldo" << "\n";
        } else {
            cout << "Equal" << "\n";
        }
    }

    return 0;
}
```