# [404 Not Found (ERROR404)](https://www.codechef.com/problems/ERROR404)

- **Difficulty Rating**: 267
- **Solved in**: 1 attempt(s)

## Problem Summary
The task is to determine the status of a web page based on an integer input $X$. If the input integer is exactly $404$, the output should be `"NOT FOUND"`. For any other integer value, the output should be `"FOUND"`.

## Intuition & Mathematical Observation
The problem is a straightforward conditional check. Since we are only comparing a single integer against a constant value ($404$), we can use a simple `if-else` statement. 

1. Read the integer $X$ from standard input.
2. Check if $X$ is equal to $404$.
3. If true, print `"NOT FOUND"`.
4. If false, print `"FOUND"`.

This logic covers all possible integer inputs provided by the problem constraints.

## Complexity Analysis
- **Time Complexity**: $O(1)$ — The solution performs a single comparison and a single print operation, which takes constant time regardless of the input value.
- **Space Complexity**: $O(1)$ — We only use a single variable to store the input, requiring constant auxiliary space.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: 404 Not Found
 * Logic: Read the integer X. If X == 404, output "NOT FOUND". Otherwise, output "FOUND".
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long x;
    // Read the input integer X
    if (cin >> x) {
        // Check if the input is 404
        if (x == 404) {
            cout << "NOT FOUND" << "\n";
        } else {
            cout << "FOUND" << "\n";
        }
    }

    return 0;
}
```