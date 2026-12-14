# [Largest Subsequence (LARGESUB)](https://www.codechef.com/problems/LARGESUB)

- **Difficulty Rating**: 1350
- **Solved in**: 2 attempt(s)

## Problem Summary
Given a string $S$ consisting only of characters 'a' and 'b', we want to find the length of the longest subsequence that is a "contiguous" subsequence in the original string. Specifically, we are looking for a subsequence that spans from the first occurrence of a character to its last occurrence, including all characters between those two indices in the original string.

## Intuition & Mathematical Observation
The problem asks us to consider the range $[first\_char, last\_char]$ for both 'a' and 'b'. 

1.  **Observation**: Any subsequence formed by taking all occurrences of a specific character (e.g., 'a') plus all characters of the other type (e.g., 'b') that fall between the first and last occurrence of the chosen character will satisfy the condition.
2.  **Strategy**:
    *   Identify the first and last index of 'a' ($first\_a, last\_a$).
    *   Identify the first and last index of 'b' ($first\_b, last\_b$).
    *   Calculate the length of the subsequence if we pick all 'a's and all 'b's between $first\_a$ and $last\_a$.
    *   Calculate the length of the subsequence if we pick all 'b's and all 'a's between $first\_b$ and $last\_b$.
    *   The answer is the maximum of these two values, or simply the total count of 'a's or 'b's if one character type is missing.

By iterating through the string once to find the indices and then calculating the counts within the determined ranges, we cover all valid contiguous-subsequence candidates.

## Complexity Analysis
- **Time Complexity**: $O(N)$, where $N$ is the length of the string. We perform a single pass to find the indices and counts, and a constant number of linear scans to count characters within the identified ranges.
- **Space Complexity**: $O(N)$ to store the input string $S$. The auxiliary space used for variables is $O(1)$.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    int first_a = -1, last_a = -1;
    int first_b = -1, last_b = -1;
    int count_a = 0, count_b = 0;

    // Find first/last occurrences and total counts
    for (int i = 0; i < n; ++i) {
        if (s[i] == 'a') {
            if (first_a == -1) first_a = i;
            last_a = i;
            count_a++;
        } else {
            if (first_b == -1) first_b = i;
            last_b = i;
            count_b++;
        }
    }

    int ans = max(count_a, count_b);
    
    // Check range for 'a'
    if (first_a != -1 && last_a != -1) {
        int count_b_in_range = 0;
        for(int i = first_a; i <= last_a; ++i) if(s[i] == 'b') count_b_in_range++;
        ans = max(ans, count_a + count_b_in_range);
    }
    
    // Check range for 'b'
    if (first_b != -1 && last_b != -1) {
        int count_a_in_range = 0;
        for(int i = first_b; i <= last_b; ++i) if(s[i] == 'a') count_a_in_range++;
        ans = max(ans, count_b + count_a_in_range);
    }

    cout << ans << "\n";
}

int main() {
    // Optimize I/O operations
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