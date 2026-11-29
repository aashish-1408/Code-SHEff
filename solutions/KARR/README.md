# [Another Game (KARR)](https://www.codechef.com/problems/KARR)

- **Difficulty Rating**: 1363
- **Solved in**: 1 attempt(s)

## Problem Summary
Given a permutation $P$ of size $N$, we want to sort it into the sequence $[1, 2, \dots, N]$. We are allowed to swap any two elements $P_i$ and $P_j$ if and only if $P_i + P_j \le K$. We need to find the minimum value of $K$ required to sort the permutation. If the permutation is already sorted, $K=0$.

## Intuition & Mathematical Observation
To sort a permutation, every element $P_i$ that is not in its correct position ($P_i \neq i+1$) must be moved. 

1. **Base Case**: If the array is already sorted, no swaps are needed, so $K=0$.
2. **The Constraint**: For any element $P_i$ that is out of place, it must be involved in at least one swap. To move the largest misplaced element, say $M = \max(\{P_i \mid P_i \neq i+1\})$, we must be able to swap it with some other element $P_j$ such that $M + P_j \le K$.
3. **Minimizing K**: To make the condition $M + P_j \le K$ as easy to satisfy as possible, we should pair $M$ with the smallest possible element in the array, which is $1$. 
4. **Conclusion**: If the array is not sorted, the largest misplaced element $M$ must be able to swap with $1$. Therefore, $K$ must be at least $M + 1$. Since we can always use $1$ as a "pivot" to move other elements into their correct positions once $K \ge M+1$, this value is sufficient.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we iterate through the array once to identify the maximum misplaced element.
- **Space Complexity**: $O(N)$ to store the permutation, though this could be optimized to $O(1)$ by processing elements on the fly.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * To sort a permutation, every misplaced element must be moved.
 * The most restrictive element to move is the largest value M that is 
 * currently in a wrong position. To move M, we need to swap it with 
 * some element P[j] such that M + P[j] <= K. 
 * To minimize K, we pair M with the smallest element (1).
 * Thus, K = M + 1.
 */

void solve() {
    int N;
    cin >> N;
    vector<int> P(N);
    int max_misplaced = 0;
    bool sorted = true;
    
    for (int i = 0; i < N; ++i) {
        cin >> P[i];
        // Check if the element is in its correct 1-based index position
        if (P[i] != i + 1) {
            sorted = false;
            if (P[i] > max_misplaced) {
                max_misplaced = P[i];
            }
        }
    }

    if (sorted) {
        cout << 0 << "\n";
    } else {
        // The largest value that is not in its correct position must be able 
        // to swap with the smallest value (1) to be moved.
        cout << max_misplaced + 1 << "\n";
    }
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