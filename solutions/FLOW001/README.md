# [Add Two Numbers (FLOW001)](https://www.codechef.com/problems/FLOW001)

- **Difficulty Rating**: 400
- **Solved in**: 1 attempt(s)

## Problem Summary
The task is to take an integer $T$ representing the number of test cases. For each test case, you are given two integers $A$ and $B$. You need to calculate and output the sum of these two integers ($A + B$).

## Intuition & Mathematical Observation
The problem is a fundamental introduction to competitive programming. Since we are given $T$ test cases, we need to use a loop to process each pair of inputs independently. 
- The constraints for $A$ and $B$ are small ($A, B \le 10000$), meaning their sum will easily fit within a standard 32-bit integer. 
- Using `long long` is a safe practice to prevent overflow in similar problems with larger constraints.
- Fast I/O (`ios_base::sync_with_stdio(false); cin.tie(NULL);`) is used to ensure the program runs efficiently within the time limits, even if the number of test cases is large.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. We perform a constant time addition operation for each test case.
- **Space Complexity**: $O(1)$, as we only use a fixed amount of extra space to store the variables $A$, $B$, and $T$.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Add Two Numbers (FLOW001)
 * Complexity:
 * Time Complexity: O(T), where T is the number of test cases.
 * Space Complexity: O(1), as we only use a few variables for storage.
 */

int main() {
    // Fast I/O setup to handle input/output efficiently
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    // Read the number of test cases
    if (!(cin >> t)) return 0;

    while (t--) {
        long long a, b;
        // Read the two integers for each test case
        if (cin >> a >> b) {
            // Output the sum followed by a newline
            cout << (a + b) << "\n";
        }
    }

    return 0;
}
```