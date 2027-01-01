# [Air Quality Index (AIRINDEX)](https://www.codechef.com/problems/AIRINDEX)

- **Difficulty Rating**: 347
- **Solved in**: 3 attempt(s)

## Problem Summary
The problem asks us to determine if the air quality is considered "good." Given an integer $X$ representing the Air Quality Index (AQI), we need to output `YES` if $X$ is strictly less than 100, and `NO` otherwise.

## Intuition & Mathematical Observation
The logic is a straightforward conditional check:
- If $X < 100$, the condition is satisfied.
- If $X \ge 100$, the condition is not satisfied.

**Key Learning:** A common pitfall in competitive programming is assuming the presence of a test case variable ($T$) when the problem statement does not explicitly define one. In this specific problem, the input consists of a single integer $X$. Attempting to read a $T$ variable first would cause the program to hang or process the input incorrectly.

## Complexity Analysis
- **Time Complexity**: $O(1)$, as the solution performs a single comparison operation regardless of the input size.
- **Space Complexity**: $O(1)$, as we only store a single integer variable $X$.

## Solution Code

```cpp
#include <iostream>

using namespace std;

/**
 * Problem: AIRINDEX
 * The condition is that the AQI (X) must be strictly below 100.
 * If X < 100, output YES.
 * Otherwise, output NO.
 * 
 * Debugging Note: The problem description does not mention multiple test cases (T).
 * Reading for T when it is not provided causes the program to wait for input 
 * or fail to read X correctly.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int X;
    // Read the single input X directly
    if (cin >> X) {
        if (X < 100) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }

    return 0;
}
```