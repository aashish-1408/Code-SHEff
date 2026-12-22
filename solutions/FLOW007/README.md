# [Reverse The Number (FLOW007)](https://www.codechef.com/problems/FLOW007)

- **Difficulty Rating**: 420
- **Solved in**: 2 attempt(s)

## Problem Summary
Given an integer $N$, the task is to reverse the digits of the number and print the result. For example, if the input is `12345`, the output should be `54321`. If the input is `10600`, the output should be `601` (leading zeros in the reversed number are naturally ignored by integer representation).

## Intuition & Mathematical Observation
To reverse a number, we can process it digit by digit from right to left:
1. **Extract the last digit**: Using the modulo operator (`n % 10`), we get the rightmost digit of the number.
2. **Build the reversed number**: We maintain a variable `reversed_n` initialized to 0. In each step, we multiply the current `reversed_n` by 10 (to shift existing digits to the left) and add the extracted digit.
3. **Reduce the original number**: We perform integer division by 10 (`n /= 10`) to remove the last digit we just processed.
4. **Termination**: We repeat this process until the original number becomes 0.

This approach naturally handles trailing zeros in the original number (e.g., `100` becomes `001`, which is stored as `1`).

## Complexity Analysis
- **Time Complexity**: $O(\log_{10}(N))$ per test case, where $N$ is the input number. The number of iterations is equal to the number of digits in $N$, which is proportional to $\log_{10}(N)$.
- **Space Complexity**: $O(1)$, as we only use a few integer variables regardless of the input size.

## Solution Code

```cpp
#include <iostream>

using namespace std;

/**
 * Problem: Reverse The Number (FLOW007)
 * Approach:
 * We extract digits from the end of the number using modulo 10 and 
 * reconstruct the number by shifting the current reversed value 
 * left (multiplying by 10) and adding the extracted digit.
 * 
 * Complexity:
 * Time: O(log10(N)) per test case, which is very efficient.
 * Space: O(1).
 */

void solve() {
    int n;
    if (!(cin >> n)) return;
    
    int reversed_n = 0;
    while (n > 0) {
        reversed_n = reversed_n * 10 + (n % 10);
        n /= 10;
    }
    
    cout << reversed_n << "\n";
}

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    
    return 0;
}
```