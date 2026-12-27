# [Decrement OR Increment (DECINC)](https://www.codechef.com/problems/DECINC)

- **Difficulty Rating**: 520
- **Solved in**: 2 attempt(s)

## Problem Summary
The task is to take an integer $N$ as input. If $N$ is divisible by 4, we must increment it by 1. Otherwise, if $N$ is not divisible by 4, we must decrement it by 1. Finally, we output the resulting value.

## Intuition & Mathematical Observation
The problem provides a clear conditional rule based on the divisibility of $N$ by 4. 
- We can determine divisibility using the modulo operator (`%`). 
- If `n % 4 == 0`, the condition is met, and we perform `n + 1`.
- If `n % 4 != 0`, the condition is not met, and we perform `n - 1`.

This is a straightforward conditional logic problem that requires no complex data structures or algorithms.

## Complexity Analysis
- **Time Complexity**: $O(1)$ — The solution performs a single arithmetic operation and a conditional check, which takes constant time regardless of the input size.
- **Space Complexity**: $O(1)$ — The solution uses a single integer variable to store the input, requiring constant extra space.

## Solution Code

```cpp
#include <iostream>

using namespace std;

/**
 * Problem: DECINC
 * Logic: If N is divisible by 4, increment by 1, else decrement by 1.
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 */

int main() {
    // Standard I/O optimization for faster execution
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    // Read input N
    if (!(cin >> n)) return 0;

    // Check divisibility by 4
    if (n % 4 == 0) {
        cout << n + 1 << endl;
    } else {
        cout << n - 1 << endl;
    }

    return 0;
}
```