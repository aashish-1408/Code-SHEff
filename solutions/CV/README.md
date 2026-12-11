# [CV (CV)](https://www.codechef.com/problems/CV)

- **Difficulty Rating**: -1
- **Solved in**: 1 attempt(s)

## Problem Summary
Given a string $S$ of length $N$ consisting of lowercase English alphabets, the goal is to count the number of occurrences where a consonant is immediately followed by a vowel. A vowel is defined as any of the characters {'a', 'e', 'i', 'o', 'u'}, while all other characters are considered consonants.

## Intuition & Mathematical Observation
The problem asks us to identify pairs of adjacent characters $(S[i], S[i+1])$ such that $S[i]$ is a consonant and $S[i+1]$ is a vowel. 

1. **Vowel Identification**: We can define a helper function `isVowel(char c)` that returns `true` if the character is one of 'a', 'e', 'i', 'o', or 'u', and `false` otherwise.
2. **Consonant Identification**: Since the input is guaranteed to be lowercase English letters, any character that is not a vowel is a consonant. Thus, `!isVowel(c)` effectively identifies a consonant.
3. **Iteration**: We iterate through the string from index $0$ to $N-2$. For each index $i$, we check the condition `!isVowel(S[i]) && isVowel(S[i+1])`. If the condition holds, we increment our counter.

## Complexity Analysis
- **Time Complexity**: $O(N)$, where $N$ is the length of the string. We perform a single pass through the string, and each character check is an $O(1)$ operation.
- **Space Complexity**: $O(N)$ to store the input string. If we consider the input storage, it is $O(N)$; otherwise, the auxiliary space used is $O(1)$.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: CV
 * Logic: Iterate through the string from index 0 to N-2.
 * Check if S[i] is a consonant and S[i+1] is a vowel.
 * A character is a vowel if it is 'a', 'e', 'i', 'o', or 'u'.
 */

bool isVowel(char c) {
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

void solve() {
    int N;
    cin >> N;
    string S;
    cin >> S;

    if (N < 2) {
        cout << 0 << "\n";
        return;
    }

    int count = 0;
    for (int i = 0; i < N - 1; ++i) {
        // Check if S[i] is a consonant and S[i+1] is a vowel
        if (!isVowel(S[i]) && isVowel(S[i + 1])) {
            count++;
        }
    }
    cout << count << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        solve();
    }
    return 0;
}
```