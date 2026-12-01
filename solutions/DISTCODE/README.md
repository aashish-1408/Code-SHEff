# [Distinct Codes (DISTCODE)](https://www.codechef.com/problems/DISTCODE)

- **Difficulty Rating**: 1234
- **Solved in**: 1 attempt(s)

## Problem Summary
Given a string $S$ consisting of uppercase Latin letters, we need to determine the number of unique 2-letter substrings (codes) that can be formed by taking adjacent characters from the string.

## Intuition & Mathematical Observation
- A 2-letter code is defined by any two consecutive characters $S[i]$ and $S[i+1]$.
- Since the alphabet consists of 26 uppercase letters, there are at most $26 \times 26 = 676$ possible unique codes.
- Because we only care about the *count* of unique codes, a `std::set` in C++ is an ideal data structure. It automatically handles duplicate entries, ensuring that each unique substring is only counted once.
- We iterate through the string from the first character to the second-to-last character, extracting substrings of length 2 and inserting them into the set. The final answer is simply the size of the set.

## Complexity Analysis
- **Time Complexity**: $O(T \times |S|)$, where $T$ is the number of test cases and $|S|$ is the length of the string. Since $|S| \le 10^4$ and the set operations are effectively $O(1)$ (given the constant maximum size of 676), this approach is highly efficient and well within the 2-second time limit.
- **Space Complexity**: $O(1)$. While we use a set to store the codes, the maximum number of elements in the set is capped at 676, which is constant regardless of the input string length.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given a string S and need to count the number of unique 2-letter substrings.
 * Since the string consists of uppercase Latin letters, the total number of possible 
 * 2-letter codes is 26 * 26 = 676.
 * 
 * Approach:
 * Iterate through the string from index 0 to |S|-2.
 * Extract each substring of length 2.
 * Store these substrings in a set to automatically handle duplicates.
 * The size of the set will be the answer.
 */

void solve() {
    string s;
    cin >> s;
    
    // A string shorter than 2 characters cannot form any 2-letter code
    if (s.length() < 2) {
        cout << 0 << "\n";
        return;
    }
    
    set<string> distinct_codes;
    for (size_t i = 0; i < s.length() - 1; ++i) {
        // Extract substring of length 2 starting at index i
        string code = s.substr(i, 2);
        distinct_codes.insert(code);
    }
    
    cout << distinct_codes.size() << "\n";
}

int main() {
    // Fast I/O setup for performance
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