# [Chef Loves 1010 (CHEF1010)](https://www.codechef.com/problems/CHEF1010)

- **Difficulty Rating**: 1335
- **Solved in**: 1 attempt(s)

## Problem Summary
Given a binary string of length $N$, we want to reorder its characters to maximize the number of non-overlapping occurrences of the substring "1010". We are allowed to rearrange the string in any way we choose.

## Intuition & Mathematical Observation
To form a single "1010" substring, we require at least two '1's and two '0's. 

If we have $C_1$ ones and $C_0$ zeros, we can arrange them to form a sequence of alternating '1's and '0's. For example, if we have enough characters, we can create a string like `10101010...`. 
- A string of length $L$ consisting of alternating '1's and '0's (e.g., `101010`) contains $L-3$ occurrences of "1010". 
- Specifically, if we have $k$ ones and $k$ zeros, we can form a string of length $2k$ that contains $2k-3$ occurrences of "1010".
- However, the problem asks for the maximum number of "1010"s we can form given $C_1$ and $C_0$. By arranging the characters as `101010...`, we can utilize $\min(C_1, C_0)$ pairs of `10`. 
- If we have $C_1$ ones and $C_0$ zeros, the maximum number of "1010" patterns we can create is $\min(C_1 - 1, C_0 - 1)$. 
- If either $C_1 < 2$ or $C_0 < 2$, it is impossible to form even a single "1010", so the answer is $0$.

**Example:**
- If $C_1 = 3, C_0 = 5$, we can form $\min(3-1, 5-1) = \min(2, 4) = 2$.
- If $C_1 = 5, C_0 = 5$, we can form $\min(5-1, 5-1) = 4$.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the length of the string, as we iterate through the string once to count the characters.
- **Space Complexity**: $O(N)$ to store the input string (or $O(1)$ if processed character by character).

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * To form "1010", we need at least two '1's and two '0's.
 * By arranging the available '1's and '0's in an alternating pattern,
 * we can maximize the number of "1010" substrings.
 * The maximum count is determined by min(C1 - 1, C0 - 1), 
 * provided both counts are at least 2.
 */

void solve() {
    int N;
    cin >> N;
    string S;
    cin >> S;
    
    int c1 = 0, c0 = 0;
    for (char c : S) {
        if (c == '1') c1++;
        else c0++;
    }
    
    // If we don't have at least two of each, we cannot form "1010"
    if (c1 < 2 || c0 < 2) {
        cout << 0 << "\n";
    } else {
        // The maximum number of 1010s is limited by the count of 1s and 0s
        cout << min(c1 - 1, c0 - 1) << "\n";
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