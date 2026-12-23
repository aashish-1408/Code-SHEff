# [Life, the Universe, and Everything (TEST)](https://www.codechef.com/problems/TEST)

- **Difficulty Rating**: 520
- **Solved in**: 1 attempt(s)

## Problem Summary
The task is to read a stream of integers from standard input. The program should print each integer exactly as it is read, but it must terminate immediately upon encountering the number `42`. Any numbers appearing after `42` in the input should be ignored.

## Intuition & Mathematical Observation
The problem acts as a basic introduction to input/output handling and loop control in competitive programming. 
- We need a continuous loop that reads input until a specific condition is met.
- The `while(cin >> n)` construct is ideal here, as it handles both the reading of the input and the detection of the End-Of-File (EOF) signal.
- By placing an `if` statement inside the loop to check for the value `42`, we can use the `break` keyword to exit the loop gracefully once the termination condition is satisfied.

## Complexity Analysis
- **Time Complexity**: $O(N)$, where $N$ is the number of integers read until `42` is encountered. We process each integer exactly once.
- **Space Complexity**: $O(1)$, as we only store a single integer variable at any given time, regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Life, the Universe, and Everything
 * Approach: Read integers one by one from standard input. 
 * If the integer is 42, terminate the program. 
 * Otherwise, print the integer to standard output.
 */

int main() {
    // Optimize I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n;
    // Read integers until EOF or until 42 is encountered
    while (cin >> n) {
        if (n == 42) {
            break;
        }
        cout << n << "\n";
    }

    return 0;
}
```