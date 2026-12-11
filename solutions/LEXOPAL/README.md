# [Faded Palindromes (LEXOPAL)](https://www.codechef.com/problems/LEXOPAL)

- **Difficulty Rating**: 1335
- **Solved in**: 1 attempt(s)

## Problem Summary
Given a string $S$ containing lowercase English letters and dots (`.`), the goal is to replace every `.` with a lowercase English letter such that the resulting string is a palindrome. If there are multiple ways to form a palindrome, choose the one that is lexicographically smallest. If it is impossible to form a palindrome, output `-1`.

## Intuition & Mathematical Observation
To form a palindrome, the character at index $i$ must be equal to the character at index $n-1-i$ for all $0 \le i < n$. We can iterate through the first half of the string and compare pairs $(s[i], s[n-1-i])$:

1.  **Both are `.`**: To achieve the lexicographically smallest result, we should replace both with `'a'`.
2.  **One is `.` and the other is a character**: The `.` must be replaced by the existing character to satisfy the palindrome property.
3.  **Both are characters**: 
    *   If they are the same, the condition is already satisfied.
    *   If they are different, it is impossible to form a palindrome, so we return `-1`.
4.  **Middle element (if $n$ is odd)**: The loop naturally handles the middle element (where $i = n-1-i$) by checking if it is a `.` and replacing it with `'a'` if necessary.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the length of the string, as we perform a single pass through half of the string.
- **Space Complexity**: $O(N)$ to store the input string.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * To make a string a palindrome, for every index i, the character at s[i] must match s[n-1-i].
 * 1. If both s[i] and s[n-1-i] are '.', we should fill them with 'a' to ensure the 
 *    lexicographically smallest result.
 * 2. If one is '.' and the other is a character, we must fill the '.' with that character.
 * 3. If both are characters and they are different, it's impossible to form a palindrome.
 * 4. If both are the same character, we do nothing.
 */

void solve() {
    string s;
    cin >> s;
    int n = s.length();
    bool possible = true;

    for (int i = 0; i < (n + 1) / 2; ++i) {
        int j = n - 1 - i;
        if (s[i] == '.' && s[j] == '.') {
            // Both are '.', fill with 'a' for lexicographical smallest
            s[i] = s[j] = 'a';
        } else if (s[i] == '.') {
            // Only s[i] is '.', fill with s[j]
            s[i] = s[j];
        } else if (s[j] == '.') {
            // Only s[j] is '.', fill with s[i]
            s[j] = s[i];
        } else {
            // Both are characters, check if they match
            if (s[i] != s[j]) {
                possible = false;
                break;
            }
        }
    }

    if (possible) {
        cout << s << "\n";
    } else {
        cout << -1 << "\n";
    }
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