# [Chef and Proxy (PROXYC)](https://www.codechef.com/problems/PROXYC)

- **Difficulty Rating**: 1383
- **Solved in**: 2 attempt(s)

## Problem Summary
Given a string $S$ of length $D$ representing attendance ('P' for present, 'A' for absent), we need to achieve at least $75\%$ attendance. We can mark an absent day as a "proxy" if:
1. The day is currently 'A'.
2. The day is not among the first two or last two days (i.e., index $i$ where $2 \le i \le D-3$).
3. At least one of the two previous days was 'P'.
4. At least one of the two following days was 'P'.

We need to find the minimum number of proxies required to reach the $75\%$ threshold, or return $-1$ if it is impossible.

## Intuition & Mathematical Observation
1. **Target Calculation**: The required number of present days is $\lceil 0.75 \times D \rceil$. Using integer arithmetic, this can be calculated as `(3 * D + 3) / 4` or simply `ceil(0.75 * D)`.
2. **Initial Check**: First, count the existing 'P's. If the count is already $\ge$ target, the answer is $0$.
3. **Proxy Eligibility**: The problem states that the proxy condition depends on the **original** attendance string. This simplifies the logic significantly because we don't need to update the string or worry about cascading effects. We simply iterate through the string once, identify all indices $i$ that satisfy the proxy condition, and count how many we need to flip to reach the target.
4. **Greedy Approach**: Since every proxy counts as exactly $+1$ towards our goal, we simply need to count how many eligible 'A' days exist and compare that to the deficit (`target - current_p`).

## Complexity Analysis
- **Time Complexity**: $O(D)$ per test case, where $D$ is the number of days. We iterate through the string once to count existing 'P's and once more to identify potential proxy days.
- **Space Complexity**: $O(D)$ to store the attendance string.

## Solution Code

```cpp
#include <iostream>
#include <string>
#include <cmath>

using namespace std;

/**
 * Problem Analysis:
 * - Proxy condition:
 *   - Day i must be 'A'.
 *   - 2 <= i <= D-3 (0-indexed).
 *   - (S[i-1] == 'P' or S[i-2] == 'P') AND (S[i+1] == 'P' or S[i+2] == 'P')
 * - Crucially, the condition depends on the ORIGINAL attendance string S.
 * - Target: ceil(0.75 * D).
 */

void solve() {
    int D;
    cin >> D;
    string S;
    cin >> S;

    int current_p = 0;
    for (char c : S) {
        if (c == 'P') current_p++;
    }

    // Target attendance: ceil(0.75 * D)
    int target = ceil(0.75 * D);
    
    if (current_p >= target) {
        cout << 0 << "\n";
        return;
    }

    int needed = target - current_p;
    int proxies = 0;

    // Iterate through days 2 to D-3 (0-indexed)
    for (int i = 2; i <= D - 3; ++i) {
        if (S[i] == 'A') {
            // Check condition based on original string S
            bool prev_ok = (S[i - 1] == 'P' || S[i - 2] == 'P');
            bool next_ok = (S[i + 1] == 'P' || S[i + 2] == 'P');
            
            if (prev_ok && next_ok) {
                proxies++;
                if (proxies == needed) break;
            }
        }
    }

    if (proxies >= needed) {
        cout << needed << "\n";
    } else {
        cout << -1 << "\n";
    }
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
```