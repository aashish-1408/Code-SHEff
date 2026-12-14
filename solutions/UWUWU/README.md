# [Cute Substrings (UWUWU)](https://www.codechef.com/problems/UWUWU)

- **Difficulty Rating**: 942
- **Solved in**: 1 attempt(s)

## Problem Summary
A substring is defined as "cute" if it satisfies three conditions:
1. The length of the substring is odd.
2. Characters at odd positions (1st, 3rd, 5th, ...) are either `'u'` or `'o'`.
3. Characters at even positions (2nd, 4th, 6th, ...) are exactly `'w'`.

Given a string $S$ of length $N$, the goal is to find the length of the longest "cute" substring.

## Intuition & Mathematical Observation
Since the constraints on $N$ are small ($N \le 100$), we can use a brute-force approach to check every possible substring. 

1. **Substring Generation**: We use two nested loops to define the start index `i` and end index `j` of every possible substring.
2. **Validation**: For each substring, we verify the "cute" criteria:
   - Check if `(j - i + 1)` is odd.
   - Iterate through the substring and ensure that every character at an odd relative index is `'u'` or `'o'`, and every character at an even relative index is `'w'`.
3. **Maximization**: We maintain a variable `max_len` to store the length of the longest valid substring found during the iteration.

## Complexity Analysis
- **Time Complexity**: $O(N^3)$
  - We have $O(N^2)$ possible substrings, and for each substring, we perform a validation check that takes $O(N)$ time. Given $N \le 100$, $N^3 = 1,000,000$, which comfortably fits within the typical 1-second time limit.
- **Space Complexity**: $O(1)$ (excluding the input string storage), as we only use a few integer variables to track indices and lengths.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A string is "cute" if:
 * 1. Length is odd.
 * 2. Odd positions (1st, 3rd, ...) are 'u' or 'o'.
 * 3. Even positions (2nd, 4th, ...) are 'w'.
 */

bool is_cute(const string& s, int L, int R) {
    int len = R - L + 1;
    if (len % 2 == 0) return false;
    
    for (int k = 0; k < len; ++k) {
        char c = s[L + k];
        int pos = k + 1; // 1-based index within the substring
        
        if (pos % 2 != 0) {
            // Odd position: must be 'u' or 'o'
            if (c != 'u' && c != 'o') return false;
        } else {
            // Even position: must be 'w'
            if (c != 'w') return false;
        }
    }
    return true;
}

void solve() {
    int N;
    cin >> N;
    string S;
    cin >> S;
    
    int max_len = 0;
    
    // Iterate over all possible substrings [i, j]
    for (int i = 0; i < N; ++i) {
        for (int j = i; j < N; ++j) {
            if (is_cute(S, i, j)) {
                int current_len = j - i + 1;
                if (current_len > max_len) {
                    max_len = current_len;
                }
            }
        }
    }
    
    cout << max_len << "\n";
}

int main() {
    // Fast I/O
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