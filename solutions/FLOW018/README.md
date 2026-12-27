# [Small Factorial (FLOW018)](https://www.codechef.com/problems/FLOW018)

- **Difficulty Rating**: 700
- **Solved in**: 1 attempt(s)

## Problem Summary
The task is to calculate the factorial of a given integer $N$, where $0 \le N \le 20$. The factorial of a number $N$ (denoted as $N!$) is the product of all positive integers less than or equal to $N$. By definition, $0! = 1$.

## Intuition & Mathematical Observation
1. **Constraints**: The input $N$ is small, ranging from 0 to 20.
2. **Data Type Selection**: The maximum value to compute is $20!$, which equals $2,432,902,008,176,640,000$. Since a standard 32-bit `int` can only hold up to approximately $2 \times 10^9$, we must use a 64-bit integer type (`long long` in C++) to store the result and prevent overflow.
3. **Base Case**: The factorial of 0 and 1 is 1. For $N > 1$, we can iteratively multiply numbers from 2 up to $N$.

## Complexity Analysis
- **Time Complexity**: $O(T \times N)$, where $T$ is the number of test cases and $N$ is the input number. Given $N \le 20$, this is highly efficient.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the current factorial and loop index.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: FLOW018 - Small Factorial
 * Constraints: 0 <= N <= 20
 * 20! is 2,432,902,008,176,640,000, which fits within a 64-bit signed integer (long long).
 * Time Complexity: O(T * N)
 * Space Complexity: O(1)
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        int n;
        cin >> n;

        // Factorial of 0 is 1
        if (n == 0 || n == 1) {
            cout << 1 << "\n";
            continue;
        }

        // Calculate factorial using long long to prevent overflow
        long long factorial = 1;
        for (int i = 2; i <= n; ++i) {
            factorial *= i;
        }

        cout << factorial << "\n";
    }

    return 0;
}
```