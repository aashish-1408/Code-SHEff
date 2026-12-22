# [Oneful Pairs (ONEFULPAIRS)](https://www.codechef.com/problems/ONEFULPAIRS)

- **Difficulty Rating**: 374
- **Solved in**: 1 attempt(s)

## Problem Summary
Given two positive integers $a$ and $b$, we need to determine if they satisfy the "Oneful" condition. A pair is considered "Oneful" if the result of the expression $a + b + (a \times b)$ is exactly equal to $111$. We must output "Yes" if the condition is met, and "No" otherwise.

## Intuition & Mathematical Observation
The problem asks us to evaluate a simple arithmetic expression based on two inputs. 
- The expression is: $f(a, b) = a + b + ab$.
- We are given constraints $1 \le a, b \le 1000$.
- The maximum possible value for this expression is $1000 + 1000 + (1000 \times 1000) = 1,002,000$.
- Since $1,002,000$ is well within the range of a standard 32-bit integer (which goes up to $\approx 2 \times 10^9$), we can perform the calculation directly using `int` or `long long`.

The logic is a straightforward conditional check:
1. Read $a$ and $b$.
2. Compute $result = a + b + (a \times b)$.
3. Compare $result$ with $111$.

## Complexity Analysis
- **Time Complexity**: $O(1)$ — The solution performs a constant number of arithmetic operations regardless of the input values.
- **Space Complexity**: $O(1)$ — We only use a fixed amount of memory to store the two input variables and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given two positive integers a and b.
 * We need to check if a + b + (a * b) == 111.
 * 
 * Constraints: 1 <= a, b <= 1000.
 * The maximum value of a + b + (a * b) would be 1000 + 1000 + (1000 * 1000) = 1,002,000.
 * This fits comfortably within a standard 32-bit signed integer (int), 
 * but using long long is safer practice in competitive programming to avoid overflow.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long a, b;
    if (!(cin >> a >> b)) return 0;

    // Calculate the expression
    long long result = a + b + (a * b);

    // Check if the result equals 111
    if (result == 111) {
        cout << "Yes" << "\n";
    } else {
        cout << "No" << "\n";
    }

    return 0;
}
```