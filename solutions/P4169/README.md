# [Hamming equivalent (P4169)](https://www.codechef.com/problems/P4169)

- **Difficulty Rating**: 1298
- **Solved in**: 1 attempt(s)

## Problem Summary
Given a permutation $P$ of numbers from $1$ to $N$, we are allowed to swap any two elements $P_i$ and $P_j$ if and only if they have the same number of set bits (popcount). The goal is to determine if it is possible to sort the permutation into the identity permutation $(1, 2, 3, \dots, N)$ using any number of these allowed swaps.

## Intuition & Mathematical Observation
The core constraint is that elements can only be swapped if they share the same popcount. This effectively partitions the indices $\{1, 2, \dots, N\}$ into disjoint sets based on the popcount of the index. 

1. **Partitioning**: Let $S_k$ be the set of indices $i$ such that the number of set bits in $i$ is $k$.
2. **Constraint**: An element $v$ can only be placed at index $i$ if $v$ can be moved to that position. Since we can only swap elements with the same popcount, an element $v$ can only move between positions $i$ and $j$ if $\text{popcount}(P_i) = \text{popcount}(P_j)$.
3. **Sorting Condition**: For the array to be sortable, every value $v$ must eventually reach its target position $v$. This is only possible if the value $v$ and its target position $v$ have the same number of set bits. 
4. **Conclusion**: If for every index $i$, $\text{popcount}(P_i) == \text{popcount}(i)$, then all elements belonging to the "popcount $k$" group are already occupying positions that belong to the "popcount $k$" group. Since we can rearrange elements within the same popcount group arbitrarily, we can always sort them into their correct positions. If this condition is violated for any $i$, it is impossible to move the required value into that position.

## Complexity Analysis
- **Time Complexity**: $O(N \log(\max(P_i)))$ per test case. We iterate through the array once, and for each element, we calculate the popcount, which takes logarithmic time relative to the value of the element.
- **Space Complexity**: $O(N)$ to store the permutation array.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are allowed to swap any two elements P_i and P_j if they have the same number of set bits (popcount).
 * This means that for any specific popcount value 'k', all elements in the permutation that have 
 * 'k' set bits can be rearranged among their current positions in any order we desire.
 * 
 * To sort the permutation, the target position for value 'v' is index 'v' (1-indexed).
 * If the value 'v' is currently at index 'i', we can move it to its correct position 'v' 
 * if and only if the value that *should* be at index 'i' has the same popcount as 'v'.
 * 
 * More formally:
 * Let popcount(x) be the number of set bits in x.
 * For the permutation to be sortable, for every index i (1 to N), 
 * the element P_i must be able to reach its target position i.
 * This is possible if and only if for all i, popcount(P_i) == popcount(i).
 */

int countSetBits(int n) {
    int count = 0;
    while (n > 0) {
        n &= (n - 1);
        count++;
    }
    return count;
}

void solve() {
    int N;
    cin >> N;
    vector<int> P(N + 1);
    for (int i = 1; i <= N; ++i) {
        cin >> P[i];
    }

    bool possible = true;
    for (int i = 1; i <= N; ++i) {
        if (countSetBits(P[i]) != countSetBits(i)) {
            possible = false;
            break;
        }
    }

    if (possible) {
        cout << "Yes" << "\n";
    } else {
        cout << "No" << "\n";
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