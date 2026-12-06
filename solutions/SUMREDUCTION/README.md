# [Sum Reduction (SUMREDUCTION)](https://www.codechef.com/problems/SUMREDUCTION)

- **Difficulty Rating**: 1027
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an array of $N$ integers, we are allowed to perform an operation: choose two elements $A_i$ and $A_j$ such that $A_i \ \& \ A_j = 0$, remove them, and replace them with their sum $(A_i + A_j)$. The goal is to determine if it is possible to reduce the entire array to a single element using this operation repeatedly.

## Intuition & Mathematical Observation
The core constraint is the condition $A_i \ \& \ A_j = 0$. In binary arithmetic, the sum of two numbers $A_i + A_j$ is equal to the bitwise OR $A_i \ | \ A_j$ if and only if there are no carries generated during the addition. A carry is generated if and only if both numbers have a bit set at the same position (i.e., $A_i \ \& \ A_j \neq 0$).

If we can reduce the entire array to a single element, it implies that at every step of the reduction, we only combined numbers that shared no common set bits. By induction, this means that for the entire array to be reducible to one element, **no two elements in the original array can share a set bit at the same position.**

Mathematically, this is equivalent to checking if the sum of all elements in the array is equal to the bitwise OR of all elements in the array:
$$\sum_{i=1}^{N} A_i = \text{OR}_{i=1}^{N} A_i$$

- If the sum equals the bitwise OR, it confirms that no two numbers share any bits, meaning we can merge them in any order.
- If the sum is greater than the bitwise OR, there must be at least one bit position where two or more numbers have a bit set, making it impossible to satisfy the $A_i \ \& \ A_j = 0$ condition for all merges.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the number of elements in the array. We iterate through the array once to calculate the sum and the bitwise OR.
- **Space Complexity**: $O(1)$ auxiliary space (excluding the input storage), as we only maintain two variables to track the running sum and the running OR.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The operation allows us to merge two elements A_i and A_j if A_i & A_j == 0.
 * When A_i & A_j == 0, the sum A_i + A_j is equivalent to the bitwise OR A_i | A_j.
 * 
 * If we can reduce the array to one element, the final element will be the sum 
 * of all original elements. This is possible if and only if no two elements 
 * share any set bits, which is equivalent to checking if sum(A) == OR(A).
 */

void solve() {
    int N;
    cin >> N;
    vector<long long> A(N);
    long long total_sum = 0;
    long long total_or = 0;
    
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
        total_sum += A[i];
        total_or |= A[i];
    }
    
    // If sum equals OR, no carries occurred, meaning no bits overlapped.
    if (total_sum == total_or) {
        cout << "Yes" << "\n";
    } else {
        cout << "No" << "\n";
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