# [Parity (PAR2)](https://www.codechef.com/problems/PAR2)

- **Difficulty Rating**: 295
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks whether a given number of chocolates $N$ can be divided equally between two people. In mathematical terms, we need to determine if $N$ is an even number. If $N$ is divisible by 2, we output "Yes"; otherwise, we output "No".

## Intuition & Mathematical Observation
To divide a quantity into two equal integer parts, the total quantity must be an even number. 
- An integer $N$ is even if $N \pmod 2 = 0$.
- An integer $N$ is odd if $N \pmod 2 \neq 0$.

Since the constraints are very small ($1 \le N \le 10$), a simple modulo operation is sufficient to determine the parity of $N$ and provide the correct answer.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time $O(1)$ modulo operation.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and do not require any auxiliary data structures.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The problem asks if N chocolates can be divided equally between two people.
 * This is possible if and only if N is divisible by 2, i.e., N % 2 == 0.
 * 
 * Constraints:
 * 1 <= T <= 10
 * 1 <= N <= 10
 * 
 * Time Complexity: O(T)
 * Space Complexity: O(1)
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long n;
        cin >> n;
        
        // Check if N is even
        if (n % 2 == 0) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }
    
    return 0;
}
```