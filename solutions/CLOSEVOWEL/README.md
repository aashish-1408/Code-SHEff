# [Closest Vowels (CLOSEVOWEL)](https://www.codechef.com/problems/CLOSEVOWEL)

- **Difficulty Rating**: 1241
- **Solved in**: 1 attempt(s)

## Problem Summary
Given a string $S$ consisting of lowercase English letters, we need to replace every consonant in the string with one of the "closest" vowels. A vowel is considered "closest" if the absolute difference between the ASCII values of the consonant and the vowel is minimized. If a character is already a vowel, it remains unchanged. We need to find the total number of distinct strings that can be formed by making these choices for each consonant, modulo $10^9 + 7$.

## Intuition & Mathematical Observation
1. **Identify Vowels**: The vowels are 'a', 'e', 'i', 'o', and 'u'.
2. **Analyze Choices**:
   - If a character is a vowel, there is only **1** choice (the character itself).
   - If a character is a consonant, we calculate the distance $|c - v|$ for every vowel $v \in \{'a', 'e', 'i', 'o', 'u'\}$.
   - We determine the minimum distance among these. If multiple vowels share the same minimum distance, each of those vowels represents a valid choice.
3. **Combinatorics**: Since the choice for each character is independent of the others, the total number of distinct strings is the product of the number of choices for each consonant.
4. **Modulo Arithmetic**: Since the result can be very large, we perform all multiplications modulo $10^9 + 7$.

## Complexity Analysis
- **Time Complexity**: $O(T \times N \times V)$, where $T$ is the number of test cases, $N$ is the length of the string, and $V$ is the number of vowels (constant, $V=5$). This simplifies to **$O(T \times N)$**.
- **Space Complexity**: **$O(1)$** (excluding the input string storage), as we only use a few variables and a fixed-size vector for vowels.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Vowels are: 'a', 'e', 'i', 'o', 'u'.
 * For each character in the string:
 * 1. If it's a vowel, there is only 1 choice (the vowel itself).
 * 2. If it's a consonant, we find the distance to all vowels and pick the minimum distance.
 *    If there are multiple vowels at the same minimum distance, we have multiple choices.
 * 
 * The total number of distinct strings is the product of the number of choices for each character.
 * We perform this calculation modulo 10^9 + 7.
 */

bool is_vowel(char c) {
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

void solve() {
    int N;
    cin >> N;
    string S;
    cin >> S;

    long long ans = 1;
    long long MOD = 1e9 + 7;
    vector<char> vowels = {'a', 'e', 'i', 'o', 'u'};

    for (char c : S) {
        if (is_vowel(c)) {
            continue;
        } else {
            int min_dist = 30; // Larger than any possible distance
            int choices = 0;
            
            for (char v : vowels) {
                int dist = abs(c - v);
                if (dist < min_dist) {
                    min_dist = dist;
                    choices = 1;
                } else if (dist == min_dist) {
                    choices++;
                }
            }
            ans = (ans * choices) % MOD;
        }
    }
    cout << ans << "\n";
}

int main() {
    // Fast I/O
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