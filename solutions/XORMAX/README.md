# [Maximise XOR (XORMAX)](https://www.codechef.com/problems/XORMAX)

- **Difficulty Rating**: 1229
- **Solved in**: 1 attempt(s)

## Problem Summary
Given two binary strings $A$ and $B$ of length $N$, we are allowed to rearrange the characters of both strings independently. Our goal is to rearrange them such that the XOR sum of the resulting strings (interpreted as binary numbers) is maximized. Since we can rearrange the strings, we essentially choose how to pair the bits from $A$ and $B$ to produce the resulting binary string.

## Intuition & Mathematical Observation
The XOR operation between two bits results in `1` if the bits are different (`0,1` or `1,0`) and `0` if they are the same (`0,0` or `1,1`). 

To maximize the resulting binary number, we want to place as many `1`s as possible in the most significant positions (the leftmost side of the string). 

1. **Counting bits**: Let $a_1$ and $a_0$ be the count of `1`s and `0`s in string $A$, and $b_1$ and $b_0$ be the count of `1`s and `0`s in string $B$.
2. **Forming 1s**: We can produce a `1` in the result by pairing a `1` from $A$ with a `0` from $B$, or a `0` from $A$ with a `1` from $B$.
   - The number of `(1, 0)` pairs we can form is limited by the available `1`s in $A$ and `0`s in $B$: `min(a1, b0)`.
   - The number of `(0, 1)` pairs we can form is limited by the available `0`s in $A$ and `1`s in $B$: `min(a0, b1)`.
3. **Total 1s**: The total number of `1`s we can generate is `total_ones = min(a1, b0) + min(a0, b1)`.
4. **Construction**: Since we want the largest possible value, we construct the result string by placing all `total_ones` at the beginning, followed by the remaining `0`s.

## Complexity Analysis
- **Time Complexity**: $O(N)$, where $N$ is the length of the strings. We iterate through each string once to count the bits and then construct the result string.
- **Space Complexity**: $O(N)$ to store the input strings and the resulting output string.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have two binary strings A and B of length N. We can rearrange them.
 * We want to maximize the XOR sum.
 * 
 * The XOR of two bits is 1 if they are different (0,1 or 1,0) and 0 if they are same (0,0 or 1,1).
 * Total number of 1s we can form is the number of pairs (1,0) or (0,1).
 * Number of (1,0) pairs = min(a1, b0)
 * Number of (0,1) pairs = min(a0, b1)
 * Total number of 1s = min(a1, b0) + min(a0, b1)
 */

void solve() {
    string A, B;
    cin >> A >> B;
    int n = A.length();
    
    int a1 = 0, a0 = 0;
    for (char c : A) {
        if (c == '1') a1++;
        else a0++;
    }
    
    int b1 = 0, b0 = 0;
    for (char c : B) {
        if (c == '1') b1++;
        else b0++;
    }
    
    int ones_count = min(a1, b0) + min(a0, b1);
    
    string res = "";
    for (int i = 0; i < ones_count; ++i) {
        res += '1';
    }
    for (int i = 0; i < n - ones_count; ++i) {
        res += '0';
    }
    
    cout << res << "\n";
}

int main() {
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