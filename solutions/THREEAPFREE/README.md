# [AP Free Sequences (THREEAPFREE)](https://www.codechef.com/problems/THREEAPFREE)

- **Difficulty Rating**: 1170
- **Solved in**: 3 attempt(s)

## Problem Summary
The task is to determine if a given sorted sequence $A$ of length $N$ is "AP-free." A sequence is AP-free if it contains no three elements $(A[i], A[j], A[k])$ with $i < j < k$ that form an Arithmetic Progression (AP). An AP exists if $A[j] - A[i] = A[k] - A[j]$, which can be rearranged to the condition $A[k] = 2 \cdot A[j] - A[i]$.

## Intuition & Mathematical Observation
An Arithmetic Progression is defined by three terms where the difference between consecutive terms is constant. Given the condition $A[j] - A[i] = A[k] - A[j]$, we can isolate $A[k]$ to get:
$$A[k] = 2 \cdot A[j] - A[i]$$

Since the input array is already sorted, we can iterate through all possible pairs $(i, j)$ where $i < j$. For each pair, we calculate the required value of $A[k]$ that would complete an AP. Because $k$ must be greater than $j$, we only need to search for this `target` value in the subarray $A[j+1 \dots N-1]$. 

Using `std::lower_bound` allows us to perform this search efficiently in $O(\log N)$ time. If the `target` is found, the sequence is not AP-free.

## Complexity Analysis
- **Time Complexity**: $O(T \cdot N^2 \log N)$, where $T$ is the number of test cases and $N$ is the length of the array. Given $N \le 100$, $N^2 \log N \approx 10,000 \cdot 7 \approx 70,000$ operations per test case, which easily fits within the time limit.
- **Space Complexity**: $O(N)$ to store the input array.

## Solution Code

```cpp
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/**
 * Problem Analysis:
 * We need to check if there exist i < j < k such that A[j] - A[i] == A[k] - A[j].
 * This is equivalent to A[k] = 2 * A[j] - A[i].
 * 
 * Constraints:
 * N <= 100. An O(N^2 log N) approach is well within the time limit.
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    bool found = false;
    // Iterate over all pairs (i, j) and check if 2*A[j] - A[i] exists in the array
    // Since the array is sorted, we look for A[k] where k > j.
    for (int i = 0; i < N; ++i) {
        for (int j = i + 1; j < N; ++j) {
            long long target = 2LL * A[j] - A[i];
            
            // Check if target exists in the remaining part of the array (indices > j)
            // Since A is sorted, we can use binary_search via lower_bound
            auto it = lower_bound(A.begin() + j + 1, A.end(), (int)target);
            if (it != A.end() && *it == target) {
                found = true;
                break;
            }
        }
        if (found) break;
    }

    if (found) {
        cout << "No" << "\n";
    } else {
        cout << "Yes" << "\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        solve();
    }
    return 0;
}
```