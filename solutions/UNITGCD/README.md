# [Unit GCD (UNITGCD)](https://www.codechef.com/problems/UNITGCD)

- **Difficulty Rating**: -1
- **Solved in**: 2 attempt(s)

## Problem Summary
Given $N$ pages in a book, we need to divide them into the maximum number of groups such that each group is "pairwise coprime." A group is pairwise coprime if every pair of numbers in that group has a Greatest Common Divisor (GCD) of 1. We must output the number of groups and the contents of each group.

## Intuition & Mathematical Observation
To maximize the number of groups, we want to keep the groups as small as possible. The smallest possible size for a group is 1 or 2. 

1. **Base Cases**:
   - If $N=1$, the only group is `{1}`.
   - If $N=2$, the only group is `{1, 2}` (since $\gcd(1, 2) = 1$).
   - If $N=3$, we can have one group `{1, 2, 3}`.

2. **General Strategy ($N \ge 3$)**:
   - We can always place `{1, 2, 3}` in the first group.
   - For all subsequent numbers starting from 4, we can group them in pairs: `{4, 5}`, `{6, 7}`, `{8, 9}`, etc.
   - Since any two consecutive integers $i$ and $i+1$ are always coprime ($\gcd(i, i+1) = 1$), this strategy ensures that every group is valid.
   - If $N$ is odd, the last group will simply contain the single remaining number.
   - This approach results in $\lceil N/2 \rceil$ groups, which is the maximum possible because each group (except possibly the first) contains at least 2 elements.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we iterate through the numbers from 1 to $N$ exactly once to print them.
- **Space Complexity**: $O(1)$, as we print the groups directly without storing them in an auxiliary data structure.

## Solution Code

```cpp
#include <iostream>
#include <vector>

using namespace std;

/**
 * Problem: UNITGCD
 * Strategy:
 * - Day 1: {1, 2, 3} (for N >= 3)
 * - Subsequent days: {i, i+1} for i = 4, 6, 8...
 * - This ensures each group is pairwise coprime.
 */

void solve() {
    int N;
    if (!(cin >> N)) return;

    if (N == 1) {
        cout << "1\n1 1\n";
        return;
    }
    if (N == 2) {
        cout << "1\n2 1 2\n";
        return;
    }

    // For N >= 3, the number of groups is N/2
    cout << N / 2 << "\n";
    
    // Group 1: 1, 2, 3
    cout << "3 1 2 3\n";
    
    // Remaining pairs
    for (int i = 4; i <= N; i += 2) {
        if (i + 1 <= N) {
            cout << "2 " << i << " " << i + 1 << "\n";
        } else {
            // If N is odd, the last element gets its own group
            cout << "1 " << i << "\n";
        }
    }
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}
```