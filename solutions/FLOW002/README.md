# [Find Remainder (FLOW002)](https://www.codechef.com/problems/FLOW002)

- **Difficulty Rating**: 420
- **Solved in**: 2 attempt(s)

## Problem Summary
The task is to calculate the remainder when an integer $A$ is divided by an integer $B$. Given $T$ test cases, for each pair $(A, B)$, we need to output the result of $A \pmod B$.

## Intuition & Mathematical Observation
The problem asks for the remainder of a division operation. In C++, the modulo operator `%` is specifically designed to return the remainder of the division of two integers. 

Given the constraints:
- $T \le 1000$
- $A, B \le 10000$

The values fit comfortably within a standard 32-bit `int` type. Since the constraints are small, a simple loop processing each test case using the `%` operator is highly efficient and well within the time limits.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time $O(1)$ modulo operation.
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the input and output, regardless of the input size.

## Solution Code

```cpp
#include <iostream>

using namespace std;

/**
 * Problem: FLOW002 - Find Remainder
 * The logic is straightforward: calculate A % B.
 * The constraints are small (T <= 1000, A, B <= 10000), so standard 
 * integer types are perfectly fine.
 */

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        int a, b;
        cin >> a >> b;
        // The remainder operator % is efficient and correct for these constraints.
        cout << (a % b) << "\n";
    }

    return 0;
}
```