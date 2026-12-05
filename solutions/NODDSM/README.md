# [No Odd Sum (NODDSM)](https://www.codechef.com/problems/NODDSM)

- **Difficulty Rating**: 1041
- **Solved in**: 1 attempt(s)

## Problem Summary
You are given a sequence of numbers consisting only of 1s and 2s. A sequence is considered "good" if the sum of any two elements in the sequence is even. You are allowed two operations:
1. Replace a `2` with two `1`s (Cost: 1).
2. Replace two `1`s with a `2` (Cost: 1).

Find the minimum number of operations required to make the sequence "good".

## Intuition & Mathematical Observation
A sequence is "good" if the sum of any two elements is even. This condition holds if and only if all elements in the sequence have the same parity:
- If all elements are `1`, the sum of any pair is $1+1=2$ (even).
- If all elements are `2`, the sum of any pair is $2+2=4$ (even).
- If there is a mix of `1`s and `2`s, there exists a pair $(1, 2)$ with sum $3$ (odd), making the sequence "bad".

**Strategy:**
1. **Option A (Make all numbers 1s):** We must convert every `2` into two `1`s. Since each `2` takes 1 operation, the cost is simply the count of `2`s (`cnt2`).
2. **Option B (Make all numbers 2s):** We must convert all `1`s into `2`s by pairing them up. This is only possible if the total count of `1`s (`cnt1`) is even. If `cnt1` is even, we can pair them up to form `cnt1 / 2` twos. If `cnt1` is odd, it is impossible to make all numbers `2`s using only the given operations (as we cannot turn a single `1` into a `2`).

The answer is the minimum of these two costs.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the number of elements in the sequence, as we iterate through the array once to count the occurrences of 1s and 2s.
- **Space Complexity**: $O(1)$, as we only store the counts of 1s and 2s regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A blackboard is "good" if for all i < j, (A_i + A_j) is even.
 * This condition is satisfied if and only if all numbers on the blackboard 
 * have the same parity.
 */

void solve() {
    int N;
    cin >> N;
    int cnt1 = 0, cnt2 = 0;
    for (int i = 0; i < N; ++i) {
        int a;
        cin >> a;
        if (a == 1) cnt1++;
        else cnt2++;
    }

    // Option 1: Convert all 2s to 1s
    // Each 2 requires 1 operation to become two 1s.
    int cost1 = cnt2;

    // Option 2: Convert all 1s to 2s
    // Only possible if cnt1 is even, as we need pairs of 1s.
    int cost2 = 1e9; // Initialize with a large value
    if (cnt1 % 2 == 0) {
        cost2 = cnt1 / 2;
    }

    cout << min(cost1, cost2) << "\n";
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