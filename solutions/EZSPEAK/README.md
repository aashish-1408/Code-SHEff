# [Easy Pronunciation (EZSPEAK)](https://www.codechef.com/problems/EZSPEAK)

- **Difficulty Rating**: 1000
- **Solved in**: 2 attempt(s)

## Problem Summary
The problem asks us to determine if a given string is "easy" or "hard" to pronounce. A string is considered "hard" to pronounce if it contains at least 4 consecutive consonants. Otherwise, it is considered "easy". We are given $T$ test cases, each consisting of a string of length $N$.

## Intuition & Mathematical Observation
The core of the problem is to track the sequence of consonants. 
1. **Vowel Identification**: We define a helper function to identify vowels (`a, e, i, o, u`). Any character that is not a vowel is treated as a consonant.
2. **Sliding Counter**: We iterate through the string while maintaining a counter (`consecutive_consonants`).
   - If the current character is a consonant, we increment the counter.
   - If the current character is a vowel, we reset the counter to 0.
3. **Threshold Check**: If at any point the counter reaches 4, we immediately flag the string as "hard" and stop processing.
4. **Output**: If the loop finishes without the counter reaching 4, the string is "easy" ("YES"); otherwise, it is "hard" ("NO").

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the length of the string. We perform a single pass over the string. Given the constraints ($N \le 100$), this is highly efficient.
- **Space Complexity**: $O(N)$ to store the input string. If we processed the string character by character from the input stream, this could be reduced to $O(1)$ auxiliary space.

## Solution Code

```cpp
#include <iostream>
#include <string>
#include <vector>

using namespace std;

/**
 * Problem: Easy Pronunciation
 * Logic: Iterate through the string and maintain a counter of consecutive consonants.
 * If the counter reaches 4, the word is hard to pronounce.
 * Vowels are {a, e, i, o, u}.
 * Complexity: O(N) per test case, which is well within limits for N=100.
 */

bool is_vowel(char c) {
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

void solve() {
    int n;
    if (!(cin >> n)) return;
    string s;
    cin >> s;

    int consecutive_consonants = 0;
    bool hard = false;

    for (int i = 0; i < n; ++i) {
        if (!is_vowel(s[i])) {
            consecutive_consonants++;
            if (consecutive_consonants >= 4) {
                hard = true;
                break;
            }
        } else {
            consecutive_consonants = 0;
        }
    }

    if (hard) {
        cout << "NO" << "\n";
    } else {
        cout << "YES" << "\n";
    }
}

int main() {
    // Optimize I/O operations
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