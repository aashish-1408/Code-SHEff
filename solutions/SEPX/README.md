# [Separation (SEPX)](https://www.codechef.com/problems/SEPX)

- **Difficulty Rating**: 1203
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an array $A$ of $N$ integers and a target value $X$, determine if it is possible to rearrange the elements of $A$ such that no two adjacent elements $A_i$ and $A_{i+1}$ satisfy the condition:
- $(A_i < X \text{ and } A_{i+1} > X)$ OR $(A_i > X \text{ and } A_{i+1} < X)$.

In simpler terms, you cannot place an element smaller than $X$ directly next to an element larger than $X$.

## Intuition & Mathematical Observation
To solve this, we categorize the elements of the array into three sets:
1. **$S$**: Elements strictly less than $X$.
2. **$G$**: Elements strictly greater than $X$.
3. **$E$**: Elements equal to $X$.

The forbidden condition is having an element from $S$ adjacent to an element from $G$. 

- If we arrange the array such that all elements of $S$ are grouped together, followed by all elements of $E$, followed by all elements of $G$, we create a "buffer" using the elements of $E$.
- If $E$ is not empty, we can place all elements of $E$ between the $S$ block and the $G$ block. This ensures that no element from $S$ ever touches an element from $G$.
- If $E$ is empty, we cannot have both $S$ and $G$ present in the array, because there would be no way to transition from the "less than" group to the "greater than" group without violating the condition.
- If either $S$ or $G$ is empty, the condition is trivially satisfied because the forbidden transition cannot occur.

**Conclusion:** The arrangement is possible if and only if:
- $S$ is empty, OR
- $G$ is empty, OR
- $E$ is not empty.

This is equivalent to saying: If both $S$ and $G$ are non-empty, $E$ must be non-empty.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we iterate through the array exactly once to check for the existence of elements in $S, G,$ and $E$.
- **Space Complexity**: $O(1)$, as we only store three boolean flags regardless of the input size $N$.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We categorize elements into three sets:
 * - S: elements < X
 * - G: elements > X
 * - E: elements == X
 * 
 * If we have both S and G, we must have at least one element from E 
 * to act as a buffer to prevent S and G from being adjacent.
 */

void solve() {
    int N;
    long long X;
    cin >> N >> X;
    
    bool has_less = false;
    bool has_greater = false;
    bool has_equal = false;
    
    for (int i = 0; i < N; ++i) {
        long long val;
        cin >> val;
        if (val < X) has_less = true;
        else if (val > X) has_greater = true;
        else has_equal = true;
    }
    
    // If we have both < X and > X, we must have an element == X to separate them.
    if (has_less && has_greater) {
        if (has_equal) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    } else {
        // If one or both of the sets are empty, no forbidden adjacency is possible.
        cout << "Yes" << "\n";
    }
}

int main() {
    // Optimize I/O operations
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