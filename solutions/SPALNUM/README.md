# [Sum of palindromic numbers (SPALNUM)](https://www.codechef.com/problems/SPALNUM)

- **Difficulty Rating**: 1230
- **Solved in**: 1 attempt(s)

## Problem Summary
Given a range $[L, R]$, the task is to calculate the sum of all palindromic numbers that exist within this inclusive range. A palindromic number is a number that remains the same when its digits are reversed (e.g., 121, 55, 7).

## Intuition & Mathematical Observation
The constraints for $L$ and $R$ are up to $10^5$. Since there are multiple test cases ($T \le 100$), calculating the sum for every query individually by iterating through the range would be inefficient if the range is large.

Instead, we can use **Precomputation** and **Prefix Sums**:
1. **Palindrome Check**: A helper function `isPalindrome` reverses the digits of a number and compares it to the original.
2. **Prefix Sum Array**: We create an array `prefix_sum` where `prefix_sum[i]` stores the sum of all palindromic numbers from $1$ to $i$.
   - If $i$ is a palindrome, `prefix_sum[i] = prefix_sum[i-1] + i`.
   - If $i$ is not a palindrome, `prefix_sum[i] = prefix_sum[i-1]`.
3. **Range Query**: For any query $[L, R]$, the sum of palindromic numbers can be calculated in $O(1)$ time using the formula: `prefix_sum[R] - prefix_sum[L-1]`.

## Complexity Analysis
- **Time Complexity**: 
    - Precomputation: $O(N \log_{10} N)$, where $N = 10^5$. The $\log_{10} N$ factor comes from the digit reversal process.
    - Query: $O(1)$ per test case.
    - Total: $O(N \log_{10} N + T)$.
- **Space Complexity**: $O(N)$ to store the `prefix_sum` array.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The constraints are L, R <= 10^5.
 * Since T <= 100, we can precompute all palindromic numbers up to 10^5.
 * A number is palindromic if it reads the same forwards and backwards.
 * We can iterate from 1 to 100,000, check if each number is a palindrome,
 * and store them in a list or use a prefix sum array for O(1) range queries.
 */

const int MAX = 100000;
long long prefix_sum[MAX + 1];

bool isPalindrome(int n) {
    int original = n;
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + (n % 10);
        n /= 10;
    }
    return original == reversed;
}

void precompute() {
    prefix_sum[0] = 0;
    for (int i = 1; i <= MAX; ++i) {
        if (isPalindrome(i)) {
            prefix_sum[i] = prefix_sum[i - 1] + i;
        } else {
            prefix_sum[i] = prefix_sum[i - 1];
        }
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // Precompute sums of palindromic numbers
    precompute();

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int L, R;
        cin >> L >> R;
        
        // The sum of palindromic numbers in [L, R] is prefix_sum[R] - prefix_sum[L-1]
        long long result = prefix_sum[R] - prefix_sum[L - 1];
        cout << result << "\n";
    }

    return 0;
}
```