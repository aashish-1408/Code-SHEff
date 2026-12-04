# [Odd GCD Permutation (NAS_2523)](https://www.codechef.com/problems/NAS_2523)

- **Difficulty Rating**: 1158
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an integer $N$, we need to construct a permutation $P$ of the set $\{1, 2, \dots, N\}$ such that the Greatest Common Divisor (GCD) of the elements at odd positions ($P_1, P_3, \dots$) is strictly greater than the GCD of the elements at even positions ($P_2, P_4, \dots$). If no such permutation exists, output $-1$. If multiple exist, we aim for the lexicographically largest one.

## Intuition & Mathematical Observation
1. **Odd $N$**: If $N$ is odd, the set of numbers $\{1, 2, \dots, N\}$ contains an odd number of elements. Regardless of the arrangement, the number $1$ must be placed somewhere. If $1$ is placed at an even position, the GCD of even-indexed numbers becomes $1$. If $1$ is placed at an odd position, the GCD of odd-indexed numbers becomes $1$. Since the GCD of any set of positive integers is at least $1$, it is impossible to have the GCD of one set strictly greater than the other if one of them is forced to be $1$. Thus, for odd $N$, the answer is always $-1$.

2. **Even $N$**: If $N$ is even, we can arrange the numbers to satisfy the condition. By placing all even numbers at odd positions and all odd numbers at even positions, the GCD of the odd-indexed set will be at least $2$ (since all elements are even), and the GCD of the even-indexed set will be $1$ (since it contains the number $1$). Since $2 > 1$, the condition is satisfied.

3. **Lexicographical Maximization**: To make the permutation lexicographically largest, we want the largest possible numbers at the earliest possible positions. The sequence $P = [N, N-1, N-2, \dots, 1]$ naturally places the largest available numbers at the start. For any even $N$, this sequence results in even numbers at odd positions and odd numbers at even positions, satisfying the GCD condition while ensuring the sequence is lexicographically maximal.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we iterate through the numbers from $N$ down to $1$ once to print the permutation.
- **Space Complexity**: $O(1)$, as we do not store the permutation in an array and print the values directly.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * If N is odd, the number 1 will always be present in either the odd-indexed 
 * or even-indexed set, forcing that GCD to be 1. Thus, no solution exists.
 * 
 * If N is even, the sequence [N, N-1, ..., 1] places all even numbers at 
 * odd indices and all odd numbers at even indices. The GCD of the odd-indexed 
 * set is at least 2, and the GCD of the even-indexed set is 1. 
 * Since 2 > 1, this satisfies the condition and is lexicographically largest.
 */

void solve() {
    int N;
    cin >> N;

    if (N % 2 != 0) {
        cout << -1 << "\n";
    } else {
        // Print the sequence in descending order to ensure lexicographical maximum
        for (int i = 0; i < N; ++i) {
            cout << N - i << (i == N - 1 ? "" : " ");
        }
        cout << "\n";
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