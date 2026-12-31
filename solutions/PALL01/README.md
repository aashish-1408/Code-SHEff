# [The Block Game (PALL01)](https://www.codechef.com/problems/PALL01)

- **Difficulty Rating**: 720
- **Solved in**: 1 attempt(s)

## Problem Summary
The objective is to determine if a given integer $N$ is a **palindrome**. A palindrome is a number that reads the same forwards and backwards (e.g., 121, 55, 12321). For each test case, if the number is a palindrome, output "wins"; otherwise, output "loses".

## Intuition & Mathematical Observation
A palindrome check can be performed in two primary ways:
1. **Mathematical Approach**: Extract digits using the modulo operator (`% 10`) and reconstruct the reversed number by multiplying by 10 and adding the extracted digit.
2. **String Approach**: Treat the number as a string. This is often more intuitive and less prone to overflow errors. By reversing the string and comparing it to the original, we can determine if it is a palindrome in $O(L)$ time, where $L$ is the number of digits.

Given the constraints of this problem, the string approach is highly efficient and clean to implement using the C++ Standard Template Library (STL) `reverse` function.

## Complexity Analysis
- **Time Complexity**: $O(L)$ per test case, where $L$ is the number of digits in $N$. Since $N$ is typically small (fitting in standard integer types), this is effectively $O(1)$ relative to the number of operations.
- **Space Complexity**: $O(L)$ to store the string representation of the number.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: The Block Game (PALL01)
 * Approach: Read the number as a string to easily reverse and compare.
 * This method is efficient and handles the palindrome check cleanly.
 */

void solve() {
    string n;
    cin >> n;
    
    // Create a copy of the string and reverse it
    string reversed_n = n;
    reverse(reversed_n.begin(), reversed_n.end());
    
    // Compare the original string with the reversed version
    if (n == reversed_n) {
        cout << "wins" << "\n";
    } else {
        cout << "loses" << "\n";
    }
}

int main() {
    // Fast I/O setup for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    
    return 0;
}
```