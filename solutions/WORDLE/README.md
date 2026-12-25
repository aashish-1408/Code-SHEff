# [Wordle (WORDLE)](https://www.codechef.com/problems/WORDLE)

- **Difficulty Rating**: 804
- **Solved in**: 2 attempt(s)

## Problem Summary
The problem asks us to simulate a simplified version of the popular game "Wordle." Given two strings, $S$ (the hidden word) and $T$ (the guess), both of length 5, we need to generate a result string $M$ of length 5. For each index $i$ from 0 to 4:
- If $S[i] == T[i]$, the $i$-th character of $M$ is 'G' (Green).
- Otherwise, the $i$-th character of $M$ is 'B' (Black).

## Intuition & Mathematical Observation
Since the strings are always of a fixed, small length (5), we can iterate through each index of the strings using a simple `for` loop. By comparing the characters at the same index $i$ for both strings, we can determine the corresponding character for the result string $M$ using a basic conditional (`if-else`) statement. 

The logic is straightforward:
1. Initialize an empty result string.
2. Loop from $i = 0$ to $4$.
3. If $S[i]$ matches $T[i]$, append 'G' to the result.
4. If they do not match, append 'B' to the result.
5. Print the final result string for each test case.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. Since the string length is fixed at 5, the operations inside the loop are constant time $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only store a few variables and a string of fixed length 5, regardless of the input size.

## Solution Code

```cpp
#include <iostream>
#include <string>
#include <vector>

using namespace std;

/**
 * Problem: WORDLE
 * The task is to compare two strings S and T of length 5.
 * For each index i from 0 to 4:
 * If S[i] == T[i], the result character is 'G'.
 * Otherwise, the result character is 'B'.
 * 
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1) as the string length is fixed at 5.
 */

void solve() {
    string s, t;
    if (!(cin >> s >> t)) return;
    
    string m = "";
    for (int i = 0; i < 5; ++i) {
        if (s[i] == t[i]) {
            m += 'G';
        } else {
            m += 'B';
        }
    }
    cout << m << "\n";
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    
    return 0;
}
```