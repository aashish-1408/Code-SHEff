# [Tourist Translations (TOTR)](https://www.codechef.com/problems/TOTR)

- **Difficulty Rating**: 1252
- **Solved in**: 1 attempt(s)

## Problem Summary
The task is to translate a given Bytelandian sentence into English based on a provided mapping string $M$. The mapping string $M$ contains 26 characters, where the $i$-th character represents the English equivalent of the $i$-th letter of the Bytelandian alphabet (e.g., $M[0]$ is the translation for 'a', $M[1]$ for 'b', etc.). 

**Translation Rules:**
1. Lowercase letters map to their corresponding character in $M$.
2. Uppercase letters map to the uppercase version of their corresponding character in $M$.
3. Underscores (`_`) are replaced by spaces (` `).
4. Punctuation marks (like `.`, `,`, `!`, `?`) remain unchanged.

## Intuition & Mathematical Observation
The problem is a direct substitution cipher. Since the mapping is fixed for all test cases, we can precompute the translation for both lowercase and uppercase letters to achieve $O(1)$ lookup time per character.

- We store the mapping in two arrays: `map_lower` and `map_upper`.
- For any character `c`:
    - If `c` is lowercase, the translated character is `map_lower[c - 'a']`.
    - If `c` is uppercase, the translated character is `map_upper[c - 'A']`.
    - If `c` is `_`, we output a space.
    - Otherwise, we output `c` as is.

Using `getline` is crucial here because the input sentences contain spaces, which `cin >>` would otherwise treat as delimiters.

## Complexity Analysis
- **Time Complexity**: $O(T \times L)$, where $T$ is the number of test cases and $L$ is the maximum length of a sentence. Given $T \le 100$ and $L \le 100$, the total operations are approximately $10^4$, which easily fits within the 1-second time limit.
- **Space Complexity**: $O(1)$ auxiliary space, as we only store a fixed-size mapping array of 26 characters regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given a mapping string M where M[0] is the English equivalent of 'a',
 * M[1] is the English equivalent of 'b', ..., M[25] is the English equivalent of 'z'.
 * 
 * Translation rules:
 * 1. Lowercase letters 'a'-'z' map to M[char - 'a'].
 * 2. Uppercase letters 'A'-'Z' map to the uppercase version of M[char - 'A'].
 * 3. Underscore '_' maps to space ' '.
 * 4. Punctuation ('.', ',', '!', '?') remains unchanged.
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    string M;
    if (!(cin >> T >> M)) return 0;

    // Precompute mapping for quick lookup
    char map_lower[26];
    char map_upper[26];
    for (int i = 0; i < 26; ++i) {
        map_lower[i] = M[i];
        map_upper[i] = toupper(M[i]);
    }

    string s;
    // Consume the newline character left after reading M
    getline(cin, s); 

    while (T--) {
        getline(cin, s);
        string result = "";
        for (char c : s) {
            if (c >= 'a' && c <= 'z') {
                result += map_lower[c - 'a'];
            } else if (c >= 'A' && c <= 'Z') {
                result += map_upper[c - 'A'];
            } else if (c == '_') {
                result += ' ';
            } else {
                // Punctuation or other symbols remain unchanged
                result += c;
            }
        }
        cout << result << "\n";
    }

    return 0;
}
```