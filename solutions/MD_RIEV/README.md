# [Palindromic Prime Numbers (MD_RIEV)](https://www.codechef.com/problems/MD_RIEV)

- **Difficulty Rating**: 1253
- **Solved in**: 1 attempt(s)

## Problem Summary
The task is to determine, for a given integer $N$, how many of the first $N$ palindromic prime numbers have an even number of digits and how many have an odd number of digits.

## Intuition & Mathematical Observation
The key to solving this problem lies in a well-known property of palindromic numbers:

1.  **Divisibility by 11**: Any palindromic number with an even number of digits is divisible by 11. This is because the alternating sum of its digits is always 0, which is a divisibility rule for 11.
2.  **The Exception**: Since 11 is a prime number, it is the **only** palindromic prime with an even number of digits. Any other even-length palindrome would be a multiple of 11 greater than 11, and thus composite.
3.  **The Sequence**: The sequence of palindromic primes begins: $2, 3, 5, 7, 11, 101, 131, 151, \dots$
    *   For $N < 5$: The first $N$ primes are all single-digit numbers ($2, 3, 5, 7$). These all have an odd number of digits (1).
    *   For $N \ge 5$: The first 5 primes are $2, 3, 5, 7, 11$. Here, 11 is the only even-length prime. All subsequent palindromic primes (like 101, 131, etc.) have an odd number of digits.

Therefore, for $N \ge 5$, there is exactly **1** even-length palindromic prime and **$N-1$** odd-length palindromic primes.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the solution uses simple arithmetic comparisons. The total time complexity is $O(T)$, where $T$ is the number of test cases.
- **Space Complexity**: $O(1)$, as we only store a few integer variables regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Mathematical Insight:
 * A palindromic prime with an even number of digits (greater than 2) is always 
 * divisible by 11. This is because the alternating sum of digits of any 
 * palindrome with an even number of digits is 0, which makes the number 
 * divisible by 11.
 * 
 * The only even-length palindromic prime is 11 itself.
 * All other palindromic primes must have an odd number of digits.
 * 
 * Therefore:
 * - If N >= 5, the first 5 palindromic primes are 2, 3, 5, 7, 11.
 *   The number of even-length palindromic primes is 1 (only 11).
 *   The number of odd-length palindromic primes is N - 1.
 * - If N < 5, all first N palindromic primes are single-digit (odd length).
 *   Even-length count = 0, Odd-length count = N.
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

        if (n < 5) {
            // For N=1, 2, 3, 4:
            // Primes are 2, 3, 5, 7. All have 1 digit (odd).
            cout << 0 << " " << n << "\n";
        } else {
            // For N >= 5:
            // The first 5 are 2, 3, 5, 7, 11.
            // 11 is the only even-length palindromic prime.
            // All others (2, 3, 5, 7, and any > 11) have odd length.
            cout << 1 << " " << (n - 1) << "\n";
        }
    }

    return 0;
}
```