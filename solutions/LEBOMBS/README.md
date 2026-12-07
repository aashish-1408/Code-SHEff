# [Little Elephant and Bombs (LEBOMBS)](https://www.codechef.com/problems/LEBOMBS)

- **Difficulty Rating**: 1284
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given a row of $N$ buildings, represented by a string of '0's and '1's. A '1' at index $i$ represents a bomb that destroys the building at index $i$, as well as its immediate neighbors at $i-1$ and $i+1$ (if they exist). All bombs explode simultaneously. The goal is to calculate the total number of buildings that remain intact (i.e., are not destroyed by any bomb).

## Intuition & Mathematical Observation
A building at index $i$ is destroyed if any of the following conditions are met:
1. There is a bomb at index $i$ ($S[i] == '1'$).
2. There is a bomb at index $i-1$ ($i > 0$ and $S[i-1] == '1'$).
3. There is a bomb at index $i+1$ ($i < N-1$ and $S[i+1] == '1'$).

Instead of checking every building against every bomb, we can iterate through the string once. When we encounter a bomb at index $i$, we mark index $i$, $i-1$, and $i+1$ as "destroyed" in a boolean array. After processing all bombs, we simply count how many indices in our boolean array remain `false`.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the number of buildings. We perform a single pass to mark destroyed buildings and another pass to count the survivors.
- **Space Complexity**: $O(N)$ to store the boolean array representing the state of each building.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have N buildings in a row. Some contain bombs (represented by '1').
 * A bomb at index i destroys building i, i-1, and i+1 (if they exist).
 * Since all bombs explode simultaneously, a building is destroyed if:
 * 1. It contains a bomb (S[i] == '1').
 * 2. The building to its left contains a bomb (i > 0 and S[i-1] == '1').
 * 3. The building to its right contains a bomb (i < N-1 and S[i+1] == '1').
 * 
 * We need to count the number of buildings that are NOT destroyed.
 */

void solve() {
    int N;
    cin >> N;
    string S;
    cin >> S;

    if (N == 0) {
        cout << 0 << "\n";
        return;
    }

    // Create a boolean array to track destroyed status
    vector<bool> destroyed(N, false);

    for (int i = 0; i < N; ++i) {
        if (S[i] == '1') {
            // The building itself is destroyed
            destroyed[i] = true;
            // The building to the left is destroyed
            if (i > 0) {
                destroyed[i - 1] = true;
            }
            // The building to the right is destroyed
            if (i < N - 1) {
                destroyed[i + 1] = true;
            }
        }
    }

    // Count buildings that are not destroyed
    int count = 0;
    for (int i = 0; i < N; ++i) {
        if (!destroyed[i]) {
            count++;
        }
    }

    cout << count << "\n";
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