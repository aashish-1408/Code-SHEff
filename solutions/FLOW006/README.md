# [Sum of Digits (FLOW006)](https://www.codechef.com/problems/FLOW006)

- **Difficulty Rating**: 420
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an integer $N$, the task is to calculate the sum of its individual digits. This process must be repeated for $T$ test cases.

## Intuition & Mathematical Observation
To extract the digits of a number $N$ mathematically:
1. **Modulo Operator (`%`)**: Taking `N % 10` isolates the last digit of the number (e.g., $123 \pmod{10} = 3$).
2. **Integer Division (`/`)**: Dividing `N` by 10 removes the last digit from the number (e.g., $123 / 10 = 12$).
3. **Iteration**: By repeatedly applying these two operations in a loop until $N$ becomes 0, we can accumulate the sum of all digits.

## Complexity Analysis
- **Time Complexity**: $O(T \times \log_{10}(N))$, where $T$ is the number of test cases and $\log_{10}(N)$ represents the number of digits in $N$. Since the number of digits is small, this is highly efficient.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the sum and the current number, regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Sum of Digits
 * Approach: To find the sum of digits of an integer N, we can repeatedly 
 * take the modulo 10 of the number to get the last digit, add it to a sum 
 * variable, and then divide the number by 10 until the number becomes 0.
 * 
 * Time Complexity: O(T * log10(N)) where log10(N) is the number of digits.
 * Space Complexity: O(1)
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        long long n;
        cin >> n;

        // Handle negative numbers if they were possible (though constraints say N >= 1)
        if (n < 0) n = -n;

        long long sum = 0;
        while (n > 0) {
            sum += (n % 10);
            n /= 10;
        }

        cout << sum << "\n";
    }

    return 0;
}
```