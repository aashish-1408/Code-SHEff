# [Valid Triangles (FLOW013)](https://www.codechef.com/problems/FLOW013)

- **Difficulty Rating**: 750
- **Solved in**: 1 attempt(s)

## Problem Summary
The task is to determine whether a triangle is valid based on its three interior angles ($A, B,$ and $C$). A triangle is considered valid if and only if the sum of its three interior angles is exactly 180 degrees.

## Intuition & Mathematical Observation
In Euclidean geometry, the sum of the interior angles of any triangle is always 180 degrees. Therefore, the problem simplifies to a basic arithmetic check:
1. Read the three input integers $A, B,$ and $C$.
2. Calculate their sum: $S = A + B + C$.
3. If $S = 180$, the triangle is valid ("YES").
4. Otherwise, the triangle is invalid ("NO").

Since the constraints are small ($1 \le A, B, C \le 180$), a simple integer sum is sufficient to perform this check.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. We perform a constant number of operations for each test case.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the angles and the test case count, regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Valid Triangles
 * A triangle is valid if the sum of its three angles is exactly 180 degrees.
 * Constraints: 1 <= T <= 1000, 1 <= A, B, C <= 180.
 * Time Complexity: O(T)
 * Space Complexity: O(1)
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        long long a, b, c;
        cin >> a >> b >> c;

        // Check if the sum of angles is exactly 180
        if (a + b + c == 180) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }

    return 0;
}
```