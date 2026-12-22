# [First and Last Digit (FLOW004)](https://www.codechef.com/problems/FLOW004)

- **Difficulty Rating**: 420
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an integer $N$, the task is to find the sum of its first and last digits. You are provided with $T$ test cases, and for each test case, you must output the calculated sum.

## Intuition & Mathematical Observation
While this problem can be solved using mathematical operations (using modulo `% 10` to get the last digit and repeated division `/ 10` to get the first), treating the number as a **string** is significantly more efficient and cleaner in C++.

1.  **String Representation**: By reading the input as a `std::string`, we can access the first digit at index `0` and the last digit at index `length - 1` directly.
2.  **Character Conversion**: In C++, characters are represented by their ASCII values. Subtracting the character `'0'` from a digit character (e.g., `'5' - '0'`) effectively converts it into its corresponding integer value (`5`).
3.  **Efficiency**: This approach avoids expensive division or loop operations, making it highly performant for the given constraints.

## Complexity Analysis
- **Time Complexity**: $O(D)$ per test case, where $D$ is the number of digits in $N$. Since $N \le 1,000,000$, $D \le 7$, making the operation effectively $O(1)$.
- **Space Complexity**: $O(D)$ to store the string representation of the number.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: First and Last Digit
 * Approach:
 * 1. Read the number as a string to easily access the first and last characters.
 * 2. Convert the first character (index 0) and the last character (index length-1) 
 *    back to their integer values by subtracting '0'.
 * 3. Sum these two values and print the result.
 */

int main() {
    // Fast I/O for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        string n;
        cin >> n;

        if (n.empty()) continue;

        // First digit is at index 0
        int first_digit = n.front() - '0';
        // Last digit is at index length - 1
        int last_digit = n.back() - '0';

        cout << (first_digit + last_digit) << "\n";
    }

    return 0;
}
```