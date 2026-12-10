# [Odd (DCE05)](https://www.codechef.com/problems/DCE05)

- **Difficulty Rating**: -1
- **Solved in**: 1 attempt(s)

## Problem Summary
Given a sequence of numbers from $1$ to $N$, we perform a series of operations. In each pass, we remove all elements at odd positions (1st, 3rd, 5th, etc.) from the current sequence. We repeat this process until only one element remains. The goal is to find the value of that final remaining element.

## Intuition & Mathematical Observation
Let's trace the sequence for a few values of $N$:
*   **$N=5$**: $\{1, 2, 3, 4, 5\} \xrightarrow{\text{pass 1}} \{2, 4\} \xrightarrow{\text{pass 2}} \{4\}$. Result: **4**.
*   **$N=12$**: $\{1, 2, \dots, 12\} \xrightarrow{\text{pass 1}} \{2, 4, 6, 8, 10, 12\} \xrightarrow{\text{pass 2}} \{4, 8, 12\} \xrightarrow{\text{pass 3}} \{8\}$. Result: **8**.

**Key Observation:**
In each pass, we effectively discard all odd-indexed elements, which leaves us with the even-indexed elements. If the current sequence is $S = \{x_1, x_2, x_3, \dots\}$, after one pass, we are left with $\{x_2, x_4, x_6, \dots\}$. 
*   After the 1st pass, the remaining numbers are multiples of $2^1$.
*   After the 2nd pass, the remaining numbers are multiples of $2^2$.
*   After the $k$-th pass, the remaining numbers are multiples of $2^k$.

The process continues until only one number remains. This number is the largest power of $2$ that is less than or equal to $N$. Mathematically, this is $2^{\lfloor \log_2 N \rfloor}$.

## Complexity Analysis
- **Time Complexity**: $O(\log N)$ per test case, as we are repeatedly multiplying by 2 until we reach the largest power of 2 less than or equal to $N$.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * After each pass, the remaining elements are multiples of increasing powers of 2.
 * The final remaining element is the largest power of 2 less than or equal to N.
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long n;
        cin >> n;
        
        if (n <= 0) {
            cout << 0 << "\n";
            continue;
        }
        
        // Find the largest power of 2 less than or equal to n
        long long res = 1;
        while (res * 2 <= n) {
            res *= 2;
        }
        
        cout << res << "\n";
    }
    
    return 0;
}
```