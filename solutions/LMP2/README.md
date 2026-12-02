# [Odd String (LMP2)](https://www.codechef.com/problems/LMP2)

- **Difficulty Rating**: 1074
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks whether it is possible to rearrange a given string $S$ such that for any two identical characters at indices $i$ and $j$ (where $i < j$), the distance between them $(j - i)$ is an odd number.

## Intuition & Mathematical Observation
To satisfy the condition that the distance between any two identical characters is odd, we must consider the parity of the indices. 

1. **Parity Logic**: 
   - If two indices $i$ and $j$ have the same parity (both odd or both even), their difference $(j - i)$ is always **even**.
   - If two indices $i$ and $j$ have different parity (one odd, one even), their difference $(j - i)$ is always **odd**.

2. **The Constraint**:
   - The problem requires the distance between identical characters to be **odd**. Therefore, no two identical characters can occupy positions of the same parity.
   - This implies that for any character $c$, we can place at most one instance at an odd position and at most one instance at an even position.

3. **Conclusion**:
   - If any character appears more than twice in the string, it is impossible to avoid placing at least two instances in positions of the same parity (by the Pigeonhole Principle).
   - Thus, the condition is satisfied if and only if the frequency of every character in the string is $\le 2$.

## Complexity Analysis
- **Time Complexity**: $O(N)$, where $N$ is the length of the string. We iterate through the string once to count character frequencies and then iterate through the map (which contains at most 26 characters).
- **Space Complexity**: $O(1)$ (or $O(\Sigma)$ where $\Sigma$ is the alphabet size), as the map stores at most 26 unique characters regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * An "odd string" requires that for any two identical characters at indices i and j (i < j),
 * (j - i) must be odd.
 * 
 * If count(c) > 2 for any character, it is impossible to satisfy the condition because
 * by Pigeonhole Principle, at least two instances of 'c' would have to occupy positions
 * of the same parity, resulting in an even distance.
 */

void solve() {
    int N;
    cin >> N;
    string S;
    cin >> S;

    map<char, int> counts;
    for (char c : S) {
        counts[c]++;
    }

    bool possible = true;
    for (auto const& [key, val] : counts) {
        if (val > 2) {
            possible = false;
            break;
        }
    }

    if (possible) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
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