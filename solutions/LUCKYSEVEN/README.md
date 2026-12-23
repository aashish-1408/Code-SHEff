# [Lucky Seven (LUCKYSEVEN)](https://www.codechef.com/problems/LUCKYSEVEN)

- **Difficulty Rating**: 460
- **Solved in**: 1 attempt(s)

## Problem Summary
The task is to take a string $S$ of length exactly 10 as input and output the 7th character of that string.

## Intuition & Mathematical Observation
In C++ (and most modern programming languages), strings are **0-indexed**. This means:
- The 1st character is at index 0.
- The 2nd character is at index 1.
- ...
- The 7th character is at index $7 - 1 = 6$.

Since the problem guarantees the string length is 10, we can directly access the character at index `6` without worrying about out-of-bounds errors.

## Complexity Analysis
- **Time Complexity**: $O(1)$ — The operation involves accessing a fixed index in a string of constant length, which takes constant time.
- **Space Complexity**: $O(1)$ — We only store a string of length 10, which occupies a constant amount of memory.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: LUCKYSEVEN
 * The problem asks for the 7th character of a string S of length 10.
 * In C++, strings are 0-indexed, so the 7th character is at index 6.
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1) to store the string of length 10.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // Read the string S of length 10
    string s;
    if (cin >> s) {
        // The 7th character is at index 6 (0-indexed)
        cout << s[6] << "\n";
    }

    return 0;
}
```