# [Number Mirror (START01)](https://www.codechef.com/problems/START01)

- **Difficulty Rating**: 420
- **Solved in**: 1 attempt(s)

## Problem Summary
The objective of this problem is to take a single integer $N$ as input from the user and output the exact same integer. It serves as a fundamental "Hello World" style problem for competitive programming, focusing on basic input/output operations.

## Intuition & Mathematical Observation
The problem does not require any complex mathematical transformation or logic. Since the task is to "mirror" the input, the output is identical to the input. The constraints state that $0 \le N \le 10^5$, which fits comfortably within a standard 32-bit integer (`int` in C++). Using `long long` is a safe practice, though not strictly necessary here.

## Complexity Analysis
- **Time Complexity**: $O(1)$ — The program performs a single read and a single write operation, which takes constant time regardless of the input value.
- **Space Complexity**: $O(1)$ — We only store a single integer variable, requiring constant auxiliary space.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Number Mirror
 * The task is to read an integer N and print it back.
 * Constraints: 0 <= N <= 10^5.
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 */

int main() {
    // Fast I/O setup to optimize input and output operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // Variable to store the input integer
    long long n;
    
    // Read the integer from standard input
    if (cin >> n) {
        // Print the integer back to standard output
        cout << n << "\n";
    }

    return 0;
}
```