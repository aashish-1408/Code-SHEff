# [Bear and Segment 01 (SEGM01)](https://www.codechef.com/problems/SEGM01)

- **Difficulty Rating**: 1150
- **Solved in**: 1 attempt(s)

## Problem Summary
Given a binary string $S$, determine if all the '1's in the string form a single contiguous block. If the string contains no '1's, or if the '1's are separated by one or more '0's, the condition is not satisfied.

## Intuition & Mathematical Observation
To determine if all '1's form a single contiguous segment, we can observe the indices of the first and last occurrences of '1':
1. **Existence**: If there are no '1's in the string, the condition is automatically false (as per the problem requirement for a non-empty segment).
2. **Contiguity**: If we identify the index of the first '1' ($first$) and the last '1' ($last$), all characters between these two indices must be '1'. If we encounter a '0' at any position $i$ where $first < i < last$, it implies the '1's are split into at least two separate segments.
3. **Algorithm**: 
   - Scan the string to find the index of the first '1' and the last '1'.
   - If no '1' is found, output "NO".
   - Otherwise, iterate from the $first$ index to the $last$ index. If any character in this range is a '0', the '1's are not contiguous; output "NO".
   - If the loop completes without finding a '0', output "YES".

## Complexity Analysis
- **Time Complexity**: $O(N)$, where $N$ is the length of the string. We perform a single pass to find the boundaries and a second pass (at most) to verify the segment.
- **Space Complexity**: $O(N)$ to store the input string.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to check if all '1's in a string form a single non-empty segment.
 * 
 * Logic:
 * 1. Find the first occurrence of '1'. If no '1' exists, output "NO".
 * 2. Find the last occurrence of '1'.
 * 3. Iterate through the substring from the first '1' to the last '1'.
 * 4. If any '0' is found within this range, the '1's are not contiguous, so output "NO".
 * 5. If no '0' is found in that range, output "YES".
 */

void solve() {
    string s;
    cin >> s;

    int first = -1;
    int last = -1;

    // Find the first and last index of '1'
    for (int i = 0; i < (int)s.length(); ++i) {
        if (s[i] == '1') {
            if (first == -1) {
                first = i;
            }
            last = i;
        }
    }

    // If no '1' was found, the segment is empty
    if (first == -1) {
        cout << "NO" << "\n";
        return;
    }

    // Check if there are any '0's between the first and last '1'
    bool possible = true;
    for (int i = first; i <= last; ++i) {
        if (s[i] == '0') {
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