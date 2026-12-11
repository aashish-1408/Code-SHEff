# [Make them Zero (MAKEZERO)](https://www.codechef.com/problems/MAKEZERO)

- **Difficulty Rating**: 1320
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an array $A$ of $N$ integers, we want to make all elements equal to $0$. In one operation, we can choose a subsequence of the array and a non-negative integer $k$, and subtract $2^k$ from every element in the chosen subsequence. We need to find the minimum number of operations required to make all elements zero.

## Intuition & Mathematical Observation
To minimize the number of operations, we should consider the binary representation of the numbers. Any integer $A[i]$ can be represented as:
$$A[i] = \sum_{k=0}^{29} b_{i,k} \cdot 2^k$$
where $b_{i,k} \in \{0, 1\}$ is the $k$-th bit of $A[i]$.

If we want to eliminate the $k$-th bit from all numbers that have it set, we can perform a single operation using $2^k$ on the subsequence consisting of **all** elements that have the $k$-th bit equal to $1$. By doing this, we effectively turn the $k$-th bit to $0$ for every element in that subsequence simultaneously. 

Since we want to reach $0$, we must eliminate every bit that appears at least once in the array. If a bit $k$ is present in at least one element, we are forced to perform at least one operation involving $2^k$. By grouping all elements that share the same bit $k$, we can clear that bit for all of them in exactly one operation. Therefore, the minimum number of operations is simply the count of distinct bit positions $k$ that are set to $1$ in at least one element of the array. This is equivalent to counting the number of set bits in the bitwise OR of all elements in the array.

## Complexity Analysis
- **Time Complexity**: $O(N)$, where $N$ is the number of elements in the array. We iterate through the array once to compute the bitwise OR, and then perform a constant number of operations (at most 30) to count the set bits.
- **Space Complexity**: $O(1)$, as we only store the cumulative bitwise OR result and a few integer variables, regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The minimum number of operations is equal to the number of distinct bits 
 * that appear at least once across all elements in the array.
 * We compute the bitwise OR of all elements to identify all bits present,
 * then count the number of set bits in the result.
 */

void solve() {
    int n;
    cin >> n;
    
    // bits_present will store the bitwise OR of all elements in the array.
    // If the k-th bit is 1 in bits_present, it means at least one number
    // in the array has the k-th bit set.
    int bits_present = 0;
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        bits_present |= a;
    }
    
    // Count how many bits are set in the OR-sum of all elements.
    // __builtin_popcount is a built-in function to count set bits efficiently.
    cout << __builtin_popcount(bits_present) << "\n";
}

int main() {
    // Fast I/O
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