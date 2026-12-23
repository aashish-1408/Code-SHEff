# [Mahasena (AMR15A)](https://www.codechef.com/problems/AMR15A)

- **Difficulty Rating**: 720
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine if an army is "ready for battle." We are given $N$ soldiers, each carrying a certain number of weapons. A soldier is considered "lucky" if they carry an even number of weapons and "unlucky" if they carry an odd number. The army is considered "READY FOR BATTLE" if the number of lucky soldiers is strictly greater than the number of unlucky soldiers; otherwise, it is "NOT READY."

## Intuition & Mathematical Observation
The core of the problem is to classify each input integer as either even or odd. 
- A number $x$ is **even** if $x \pmod 2 = 0$.
- A number $x$ is **odd** if $x \pmod 2 \neq 0$.

By maintaining two counters—one for lucky soldiers and one for unlucky soldiers—we can iterate through the input list once. After processing all $N$ soldiers, we simply compare the two counters. If `lucky > unlucky`, the condition is satisfied.

## Complexity Analysis
- **Time Complexity**: $O(N)$, where $N$ is the number of soldiers. We perform a single pass through the input array, performing constant-time operations for each soldier.
- **Space Complexity**: $O(1)$, as we only use two integer variables to store the counts, regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Mahasena (AMR15A)
 * Approach:
 * 1. Read the number of soldiers N.
 * 2. Iterate through the N weapon counts.
 * 3. Count how many soldiers have an even number of weapons (lucky) and how many have an odd number (unlucky).
 * 4. Compare the counts: if lucky > unlucky, print "READY FOR BATTLE", else "NOT READY".
 * 
 * Time Complexity: O(N) where N is the number of soldiers.
 * Space Complexity: O(1) as we only store counters.
 */

int main() {
    // Fast I/O for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    int lucky = 0;
    int unlucky = 0;

    for (int i = 0; i < n; ++i) {
        int weapons;
        cin >> weapons;
        
        // A number is even if it is divisible by 2
        if (weapons % 2 == 0) {
            lucky++;
        } else {
            unlucky++;
        }
    }

    // Check the condition: strictly greater than
    if (lucky > unlucky) {
        cout << "READY FOR BATTLE" << "\n";
    } else {
        cout << "NOT READY" << "\n";
    }

    return 0;
}
```