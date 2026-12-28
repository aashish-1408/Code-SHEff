# [Bidding (AUCTION)](https://www.codechef.com/problems/AUCTION)

- **Difficulty Rating**: 330
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine the winner of an auction among three participants: Alice, Bob, and Charlie. Each participant bids an amount ($A$, $B$, and $C$ respectively). The winner is the person who places the highest bid. We are guaranteed that all three bids are distinct, meaning there will always be a unique winner.

## Intuition & Mathematical Observation
Since we are given three distinct integers, we simply need to compare them to find the maximum value:
1. If $A$ is greater than both $B$ and $C$, Alice wins.
2. If $B$ is greater than both $A$ and $C$, Bob wins.
3. Otherwise, Charlie must have the highest bid.

This can be implemented using simple `if-else` conditional statements.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as we perform a constant number of comparisons regardless of the input values.
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the bids.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: AUCTION
 * The goal is to identify the maximum of three distinct integers A, B, and C.
 * Since A, B, and C are distinct, there will always be a unique maximum.
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

void solve() {
    int A, B, C;
    if (!(cin >> A >> B >> C)) return;

    // Compare bids to find the maximum
    if (A > B && A > C) {
        cout << "Alice" << "\n";
    } else if (B > A && B > C) {
        cout << "Bob" << "\n";
    } else {
        cout << "Charlie" << "\n";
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