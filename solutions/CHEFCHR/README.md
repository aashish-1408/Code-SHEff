# [Chef And His Characters (CHEFCHR)](https://www.codechef.com/problems/CHEFCHR)

- **Difficulty Rating**: 1283
- **Solved in**: 1 attempt(s)

## Problem Summary
Given a string $S$, we need to determine if it contains any "lovely" substrings. A substring is defined as "lovely" if it has a length of 4 and can be rearranged to form the word "chef". If any such substrings exist, we must output the total count of these substrings; otherwise, we output "normal".

## Intuition & Mathematical Observation
A substring of length 4 is a permutation of "chef" if and only if it contains exactly one 'c', one 'h', one 'e', and one 'f'. 

Since the required length is fixed at 4, we can use a **sliding window** approach:
1. Iterate through the string from index $i = 0$ to $N-4$.
2. Extract the substring of length 4 starting at $i$.
3. To check if the substring is a permutation of "chef", we can sort the 4 characters and compare the result to the sorted string "cefh".
4. If they match, increment our counter.

This approach is efficient because the window size is constant ($k=4$), making the sorting operation $O(k \log k)$, which is effectively $O(1)$.

## Complexity Analysis
- **Time Complexity**: $O(N \cdot k \log k)$, where $N$ is the length of the string and $k=4$. Since $k$ is constant, this simplifies to **$O(N)$** per test case. Given the constraints, this easily passes within the time limit.
- **Space Complexity**: **$O(1)$** (or $O(k)$ to store the substring), as we only use a small, fixed amount of extra space regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A substring of length 4 can be reordered to form "chef" if and only if
 * it contains exactly one 'c', one 'h', one 'e', and one 'f'.
 * 
 * We can iterate through the string using a sliding window of size 4.
 * For each window, we check if the characters 'c', 'h', 'e', 'f' are present.
 * Since the window size is small (4), we can simply sort the substring
 * and compare it to "cefh" (the sorted version of "chef").
 * 
 * Time Complexity: O(N * log(4)) per test case, which simplifies to O(N).
 * Given the sum of |s| <= 2,000,000, this is well within the 1.5s time limit.
 */

void solve() {
    string s;
    cin >> s;
    
    if (s.length() < 4) {
        cout << "normal" << "\n";
        return;
    }
    
    int count = 0;
    string target = "cefh";
    
    // Iterate through all substrings of length 4
    for (size_t i = 0; i <= s.length() - 4; ++i) {
        string sub = s.substr(i, 4);
        sort(sub.begin(), sub.end());
        
        if (sub == target) {
            count++;
        }
    }
    
    if (count > 0) {
        cout << "lovely " << count << "\n";
    } else {
        cout << "normal" << "\n";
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