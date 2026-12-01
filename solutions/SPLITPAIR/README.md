# [Sad Splits (SPLITPAIR)](https://www.codechef.com/problems/SPLITPAIR)

- **Difficulty Rating**: 1390
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an integer $N$, we need to determine if it is possible to split its digits into two non-empty subsequences $A$ and $B$ such that the sum of the numbers formed by these subsequences is even. That is, $(A + B) \pmod 2 = 0$.

## Intuition & Mathematical Observation
The parity of a number is determined solely by its last digit. For the sum $(A + B)$ to be even, $A$ and $B$ must have the same parity (either both are even or both are odd).

1.  **Parity Logic**:
    *   If we want $A$ and $B$ to both be **odd**, both must end in an odd digit.
    *   If we want $A$ and $B$ to both be **even**, both must end in an even digit.
2.  **The Constraint**:
    We are given the digits of $N$. Let the last digit of $N$ be $d_{last}$. We must use $d_{last}$ as the last digit of either $A$ or $B$. To satisfy the condition, we need to find at least one other digit $d_i$ (where $i < \text{length}-1$) such that $d_i$ has the same parity as $d_{last}$.
    *   If $d_{last}$ is odd, we need another odd digit in the remaining set to make the other number odd.
    *   If $d_{last}$ is even, we need another even digit in the remaining set to make the other number even.
3.  **Conclusion**:
    If there exists any digit in the first $N-1$ positions that has the same parity as the last digit, we can assign that digit to be the last digit of the second number, ensuring both numbers have the same parity. If no such digit exists, it is impossible to satisfy the condition.

## Complexity Analysis
- **Time Complexity**: $O(D)$, where $D$ is the number of digits in $N$. Since $N$ is typically represented as a string, we iterate through the string once.
- **Space Complexity**: $O(D)$ to store the digits of the number as a string.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to split digits of N into two numbers A and B such that (A + B) is even.
 * This is possible if and only if A and B have the same parity.
 * Since the parity of a number is determined by its last digit, we check if 
 * there exists a digit in the first (N-1) positions that shares the same 
 * parity as the last digit of the original number.
 */

void solve() {
    string s;
    cin >> s;
    int n = s.length();
    int last_digit = s[n - 1] - '0';
    
    bool found = false;
    // Check if any digit before the last one has the same parity as the last digit
    for (int i = 0; i < n - 1; ++i) {
        int digit = s[i] - '0';
        if (digit % 2 == last_digit % 2) {
            found = true;
            break;
        }
    }
    
    if (found) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
```