# [Favourite Numbers (FAVOURITENUM)](https://www.codechef.com/problems/FAVOURITENUM)

- **Difficulty Rating**: 477
- **Solved in**: 1 attempt(s)

## Problem Summary
Alice and Bob have specific preferences for numbers:
- **Alice** likes a number $A$ if it is both even and divisible by 7.
- **Bob** likes a number $A$ if it is both odd and divisible by 9.
- If neither Alice nor Bob likes the number, **Charlie** takes it.

Given $T$ test cases, determine who likes the given number $A$.

## Intuition & Mathematical Observation
The problem can be solved using simple conditional logic (if-else statements) based on the divisibility rules provided:

1.  **Alice's Condition**: A number $A$ is even if `A % 2 == 0` and divisible by 7 if `A % 7 == 0`. We combine these using the logical AND (`&&`) operator.
2.  **Bob's Condition**: A number $A$ is odd if `A % 2 != 0` and divisible by 9 if `A % 9 == 0`. We combine these using the logical AND (`&&`) operator.
3.  **Charlie's Condition**: If both boolean expressions above evaluate to `false`, the number defaults to Charlie.

Since the constraints are small ($1 \le A \le 1000$), a direct implementation of these conditions is highly efficient.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. Each test case performs a constant number of arithmetic and logical operations, resulting in $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the boolean results.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Alice likes A if: (A % 2 == 0) AND (A % 7 == 0)
 * Bob likes A if: (A % 2 != 0) AND (A % 9 == 0)
 * Otherwise: Charlie takes it.
 * 
 * Constraints: 1 <= A <= 1000, 1 <= T <= 100.
 * Time Complexity: O(T)
 * Space Complexity: O(1)
 */

void solve() {
    long long A;
    cin >> A;

    // Alice's condition: even and multiple of 7
    bool aliceLikes = (A % 2 == 0) && (A % 7 == 0);
    
    // Bob's condition: odd and multiple of 9
    bool bobLikes = (A % 2 != 0) && (A % 9 == 0);

    if (aliceLikes) {
        cout << "Alice" << "\n";
    } else if (bobLikes) {
        cout << "Bob" << "\n";
    } else {
        cout << "Charlie" << "\n";
    }
}

int main() {
    // Fast I/O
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