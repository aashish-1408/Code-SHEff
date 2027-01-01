# [Lapindromes (LAPIN)](https://www.codechef.com/problems/LAPIN)

- **Difficulty Rating**: 1159
- **Solved in**: 1 attempt(s)

## Problem Summary
A "Lapindrome" is defined as a string which when split into two halves, the two halves have the same characters with the same frequencies. If the length of the string is odd, the middle character is ignored. Given a string, determine if it is a Lapindrome.

## Intuition & Mathematical Observation
To determine if a string is a Lapindrome, we need to compare the character counts of the two halves:
1. **Splitting**: 
   - For a string of length $N$, the first half consists of indices $[0, N/2 - 1]$.
   - If $N$ is even, the second half consists of indices $[N/2, N-1]$.
   - If $N$ is odd, the middle character is at index $N/2$, so we skip it and take the second half from $[N/2 + 1, N-1]$.
2. **Frequency Counting**: Since we only care about the frequency of characters ('a'-'z'), we can use two frequency arrays (or vectors) of size 26.
3. **Comparison**: After populating the frequency arrays for both halves, we simply compare them. If `freq1 == freq2`, the string satisfies the condition.

## Complexity Analysis
- **Time Complexity**: $O(T \times |S|)$, where $T$ is the number of test cases and $|S|$ is the length of the string. We iterate through the string once to populate the frequency arrays.
- **Space Complexity**: $O(1)$, because the frequency arrays are of fixed size (26), regardless of the input string length.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Lapindromes
 * Approach:
 * 1. Calculate the length of the string.
 * 2. Split the string into two halves.
 *    - If length is even, split at length/2.
 *    - If length is odd, ignore the middle character (index length/2).
 * 3. Count the frequency of each character ('a'-'z') in both halves.
 * 4. Compare the frequency arrays. If they are identical, it's a lapindrome.
 * 
 * Time Complexity: O(T * |S|), where |S| is the length of the string.
 * Space Complexity: O(1) as the frequency array size is constant (26).
 */

void solve() {
    string s;
    cin >> s;
    int n = s.length();
    
    vector<int> freq1(26, 0);
    vector<int> freq2(26, 0);
    
    // First half
    for (int i = 0; i < n / 2; ++i) {
        freq1[s[i] - 'a']++;
    }
    
    // Second half
    // If n is odd, start from n/2 + 1, else start from n/2
    int start = (n % 2 == 0) ? (n / 2) : (n / 2 + 1);
    for (int i = start; i < n; ++i) {
        freq2[s[i] - 'a']++;
    }
    
    if (freq1 == freq2) {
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