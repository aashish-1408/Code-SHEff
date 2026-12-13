# [Priya and AND (CENS20D)](https://www.codechef.com/problems/CENS20D)

- **Difficulty Rating**: 1143
- **Solved in**: 2 attempt(s)

## Problem Summary
Given an array $A$ of $N$ integers, we need to find the number of pairs $(i, j)$ such that $1 \le i < j \le N$ and the bitwise AND operation satisfies the condition $(A[i] \ \& \ A[j]) == A[i]$.

## Intuition & Mathematical Observation
The condition $(A[i] \ \& \ A[j]) == A[i]$ is a fundamental property in bitwise logic. It implies that for every bit position where $A[i]$ has a $1$, $A[j]$ must also have a $1$. In other words, $A[i]$ is a **bitwise subset** of $A[j]$.

Since the problem constraints state $N \le 100$, an $O(N^2)$ approach is perfectly acceptable. We can simply iterate through all possible pairs $(i, j)$ where $i < j$ and check the condition directly using the bitwise AND operator.

**Key Takeaway:**
- If `(A[i] & A[j]) == A[i]`, it means all bits set in `A[i]` are also set in `A[j]`.
- Given the small constraints, a nested loop is the most straightforward and efficient way to implement this.

## Complexity Analysis
- **Time Complexity**: $O(T \times N^2)$, where $T$ is the number of test cases and $N$ is the size of the array. With $N \le 100$, $N^2 = 10,000$, which easily passes within the time limit.
- **Space Complexity**: $O(N)$ to store the input array.

## Solution Code

```cpp
#include <iostream>
#include <vector>

using namespace std;

/**
 * Problem Analysis:
 * We need to count pairs (i, j) such that i < j and (A[i] & A[j]) == A[i].
 * Given N <= 100, an O(N^2) approach is optimal.
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }
    
    long long count = 0;
    // Iterate through all pairs (i, j) where i < j
    for (int i = 0; i < N; ++i) {
        for (int j = i + 1; j < N; ++j) {
            // The condition (A[i] & A[j]) == A[i] checks if all bits 
            // set in A[i] are also set in A[j].
            if ((A[i] & A[j]) == A[i]) {
                count++;
            }
        }
    }
    
    cout << count << "\n";
}

int main() {
    // Optimize I/O operations for faster execution
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T;
    if (cin >> T) {
        while (T--) {
            solve();
        }
    }
    
    return 0;
}
```