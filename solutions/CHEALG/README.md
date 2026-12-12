# [Check Algorithm (CHEALG)](https://www.codechef.com/problems/CHEALG)

- **Difficulty Rating**: 1273
- **Solved in**: 1 attempt(s)

## Problem Summary
The task is to determine if a given string $S$ can be "compressed" into a shorter string using a specific algorithm. The algorithm works by replacing every maximal contiguous block of identical characters with the character itself followed by the length of that block (e.g., "aaabb" becomes "a3b2"). We must output "YES" if the length of this compressed string is strictly less than the length of the original string $S$, and "NO" otherwise.

## Intuition & Mathematical Observation
The problem requires a straightforward simulation of the Run-Length Encoding (RLE) process:
1. **Traverse the string**: Use a pointer or index to iterate through the string while identifying blocks of identical consecutive characters.
2. **Count occurrences**: For each block, count how many times the character repeats.
3. **Construct the compressed string**: Append the character and the string representation of its count to a new string.
4. **Comparison**: Compare the length of the newly constructed string with the length of the original input string.

**Key Observation**: Since the problem asks for a strict inequality (`compressed.length() < original.length()`), we simply need to perform the transformation exactly as described and compare the final lengths.

## Complexity Analysis
- **Time Complexity**: $O(N)$, where $N$ is the length of the string $S$. We iterate through the string exactly once to identify blocks and construct the compressed version.
- **Space Complexity**: $O(N)$ in the worst case, as the compressed string could potentially be proportional to the length of the original string (e.g., if every character is unique, the compressed string would be $2N$ characters long).

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Check Algorithm
 * The algorithm replaces each maximal substring of identical characters with "cK",
 * where c is the character and K is its length.
 * We need to check if the length of the compressed string is strictly less than
 * the length of the original string S.
 */

void solve() {
    string s;
    cin >> s;
    int n = s.length();
    
    string compressed = "";
    int i = 0;
    while (i < n) {
        char current_char = s[i];
        int count = 0;
        int j = i;
        
        // Count consecutive occurrences of the same character
        while (j < n && s[j] == current_char) {
            count++;
            j++;
        }
        
        // Append character and its count to the compressed string
        compressed += current_char;
        compressed += to_string(count);
        
        // Move to the next character block
        i = j;
    }
    
    // Check if the compressed string is strictly shorter than the original
    if (compressed.length() < (size_t)n) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }
}

int main() {
    // Fast I/O setup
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