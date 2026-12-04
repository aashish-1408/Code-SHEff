# [Array Equality (ARREQU)](https://www.codechef.com/problems/ARREQU)

- **Difficulty Rating**: 1281
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an array of $N$ integers, determine if it is possible to rearrange the elements such that no two adjacent elements are equal. If such a permutation exists, output "YES"; otherwise, output "NO".

## Intuition & Mathematical Observation
The problem boils down to the frequency of the most common element. If an element appears too frequently, it is impossible to separate all its occurrences with other numbers.

1. **The Pigeonhole Principle**: If we have an array of size $N$, the maximum number of times a single value can appear without any two instances being adjacent is $\lceil N/2 \rceil$. 
2. **Logic**: Imagine placing the most frequent element in every other position (e.g., indices 0, 2, 4, ...). If the count of this element exceeds the number of available "gaps" created by the other elements, we will inevitably have two identical elements next to each other.
3. **Condition**: Let `max_freq` be the frequency of the most frequent element. The condition for a valid rearrangement is:
   $$\text{max\_freq} \le \lceil N/2 \rceil$$
   Using integer division, this is equivalent to:
   $$\text{max\_freq} \le (N + 1) / 2$$

## Complexity Analysis
- **Time Complexity**: $O(N \log N)$ per test case. Sorting the array takes $O(N \log N)$, and the subsequent linear scan to find the maximum frequency takes $O(N)$. This is well within the limits for $N \le 10^5$.
- **Space Complexity**: $O(N)$ to store the input array.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to determine if an array can be rearranged such that no two adjacent 
 * elements are equal. This is possible if and only if the most frequent element 
 * does not appear too many times.
 * 
 * Let 'max_freq' be the frequency of the most frequent element.
 * If we place the most frequent element in positions 0, 2, 4, ..., we can 
 * accommodate at most ceil(N / 2) occurrences of that element without 
 * any two being adjacent.
 * 
 * Thus, the condition is: max_freq <= (N + 1) / 2.
 */

void solve() {
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    // Sort to group identical elements together
    sort(A.begin(), A.end());

    int max_freq = 0;
    int current_freq = 0;
    
    // Calculate the frequency of the most frequent element
    for (int i = 0; i < N; ++i) {
        if (i == 0 || A[i] == A[i - 1]) {
            current_freq++;
        } else {
            max_freq = max(max_freq, current_freq);
            current_freq = 1;
        }
    }
    max_freq = max(max_freq, current_freq);

    // Check the condition: max_freq <= ceil(N / 2.0)
    if (max_freq <= (N + 1) / 2) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }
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