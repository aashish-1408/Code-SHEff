# [Is it hot or cold (HOTCOLD)](https://www.codechef.com/problems/HOTCOLD)

- **Difficulty Rating**: 410
- **Solved in**: 1 attempt(s)

## Problem Summary
The task is to determine whether a given temperature $C$ is considered "HOT" or "COLD". According to the problem statement, if the temperature is strictly greater than 20, it is classified as "HOT". Otherwise (if the temperature is 20 or less), it is classified as "COLD".

## Intuition & Mathematical Observation
The problem requires a simple conditional check for each test case provided. 
- If $C > 20$, output `HOT`.
- If $C \le 20$, output `COLD`.

Since the constraints are small ($0 \le C \le 40$ and $T \le 50$), a standard `if-else` statement inside a loop is sufficient to handle the input efficiently.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. We perform a constant time operation for each test case.
- **Space Complexity**: $O(1)$, as we only use a single integer variable to store the temperature for each iteration.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The problem asks to classify a temperature C as "HOT" if C > 20,
 * and "COLD" otherwise (C <= 20).
 * 
 * Constraints:
 * 1 <= T <= 50
 * 0 <= C <= 40
 * 
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1) as we only use a single integer variable per test case.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        int c;
        cin >> c;

        // Check the condition: above 20 is HOT, otherwise COLD
        if (c > 20) {
            cout << "HOT" << "\n";
        } else {
            cout << "COLD" << "\n";
        }
    }

    return 0;
}
```