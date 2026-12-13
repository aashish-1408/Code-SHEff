# [Longest Common Pattern (LCPESY)](https://www.codechef.com/problems/LCPESY)

- **Difficulty Rating**: 1284
- **Solved in**: 1 attempt(s)

## Problem Summary
Given two strings $A$ and $B$ containing alphanumeric characters ('a'-'z', 'A'-'Z', '0'-'9'), find the length of the "longest common pattern." The pattern is defined by the characters that appear in both strings, where the frequency of each character in the pattern is the minimum of its frequencies in strings $A$ and $B$.

## Intuition & Mathematical Observation
The problem asks for the total number of characters that can be formed using the intersection of the character multisets of $A$ and $B$. 

1. **Frequency Counting**: For any character $c$, if it appears $count_A(c)$ times in string $A$ and $count_B(c)$ times in string $B$, the maximum number of times $c$ can contribute to a common pattern is $\min(count_A(c), count_B(c))$.
2. **Summation**: The total length of the longest common pattern is the sum of these minimums across all possible alphanumeric characters:
   $$\text{Result} = \sum_{c \in \text{Alphanumeric}} \min(count_A(c), count_B(c))$$
3. **Mapping**: Since there are only 62 possible characters (26 lowercase + 26 uppercase + 10 digits), we can map each character to an integer index (0–61) to store their frequencies in fixed-size arrays.

## Complexity Analysis
- **Time Complexity**: $O(T \times (|A| + |B|))$, where $T$ is the number of test cases and $|A|, |B|$ are the lengths of the strings. We iterate through each string once to count frequencies and then iterate through the fixed-size array of 62 elements.
- **Space Complexity**: $O(1)$, as we use two fixed-size arrays of size 62, regardless of the input string length.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The problem asks for the length of the longest common pattern between two strings.
 * This is equivalent to finding the sum of min(count(char, A), count(char, B)) 
 * for every character present in the set of alphanumeric characters.
 */

// Helper function to map alphanumeric characters to indices 0-61
int get_index(char c) {
    if (c >= 'a' && c <= 'z') return c - 'a';
    if (c >= 'A' && c <= 'Z') return c - 'A' + 26;
    if (c >= '0' && c <= '9') return c - '0' + 52;
    return -1;
}

void solve() {
    string a, b;
    cin >> a >> b;

    int countA[62] = {0};
    int countB[62] = {0};

    // Count frequencies for string A
    for (char c : a) {
        int idx = get_index(c);
        if (idx != -1) countA[idx]++;
    }

    // Count frequencies for string B
    for (char c : b) {
        int idx = get_index(c);
        if (idx != -1) countB[idx]++;
    }

    // Calculate the sum of minimum frequencies
    long long common_count = 0;
    for (int i = 0; i < 62; ++i) {
        common_count += min(countA[i], countB[i]);
    }

    cout << common_count << "\n";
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