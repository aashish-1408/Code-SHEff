# [Off By One (OFFBY1)](https://www.codechef.com/problems/OFFBY1)

- **Difficulty Rating**: 271
- **Solved in**: 1 attempt(s)

## Problem Summary
Given two integers $A$ and $B$, calculate their sum ($A + B$) and append the digit '1' to the end of the resulting number. For example, if the sum is 16, the output should be 161.

## Intuition & Mathematical Observation
The problem asks us to perform a simple arithmetic operation followed by a digit concatenation. 

1. **Summation**: First, compute $S = A + B$.
2. **Concatenation**: Appending the digit '1' to the end of a number $S$ is mathematically equivalent to shifting the decimal representation of $S$ one position to the left (multiplying by 10) and adding 1.
   - Formula: $Result = (S \times 10) + 1$
   - Example: If $A=5, B=3$, then $S=8$. $Result = (8 \times 10) + 1 = 81$.
   - Example: If $A=50, B=50$, then $S=100$. $Result = (100 \times 10) + 1 = 1001$.

Since the maximum value of $A$ and $B$ is 50, the maximum sum is 100, and the maximum result is 1001. This fits comfortably within a standard 32-bit integer.

## Complexity Analysis
- **Time Complexity**: $O(1)$ — The solution performs a constant number of arithmetic operations regardless of the input values.
- **Space Complexity**: $O(1)$ — We only use a few variables to store the input and the result, requiring constant extra space.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: OFFBY1
 * The problem asks us to calculate A + B and then append the digit '1' to the result.
 * Since A and B are at most 50, A + B is at most 100.
 * Appending '1' to 100 results in 1001.
 * This fits well within a standard integer type, but we use long long for safety.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int A, B;
    if (cin >> A >> B) {
        int sum = A + B;
        
        // To append '1' to the end of the number, we can perform arithmetic:
        // (sum * 10) + 1.
        // Example: 8 -> 8 * 10 + 1 = 81
        // Example: 16 -> 16 * 10 + 1 = 161
        long long result = (long long)sum * 10 + 1;
        
        cout << result << "\n";
    }

    return 0;
}
```