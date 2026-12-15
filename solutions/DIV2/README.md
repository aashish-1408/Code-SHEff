# [Dividing by 2 (DIV2)](https://www.codechef.com/problems/DIV2)

- **Difficulty Rating**: 1213
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an array $A$ of $N$ integers, we are allowed to perform an operation where we replace any element $A[i]$ with $\lfloor A[i] / 2 \rfloor$. The goal is to find the minimum number of operations required to make all elements in the array equal to some integer $X$.

## Intuition & Mathematical Observation
1. **Reachable Values**: For any integer $A[i]$, the sequence of values it can take is $A[i] \to \lfloor A[i]/2 \rfloor \to \lfloor A[i]/4 \rfloor \to \dots \to 0$. Since $A[i] \le 10^9$, each number can reach at most $\approx \log_2(10^9) \approx 30$ distinct values.
2. **Global Tracking**: Since we need to make *all* $N$ elements equal to the same value $X$, we must identify which values $X$ are reachable by every single element in the array.
3. **Data Structures**: 
    - We use a map `reach_count` to track how many elements can reach a specific value $v$.
    - We use a map `total_ops` to track the cumulative number of operations required for all elements to reach value $v$.
4. **Algorithm**:
    - For each element $A[i]$, simulate the division process. For every value $v$ reached, increment its `reach_count` and add the current number of operations to `total_ops[v]`.
    - After processing all elements, iterate through the maps. If `reach_count[v] == N`, it means all elements can be transformed into $v$. The answer is the minimum `total_ops[v]` among all such valid $v$.

## Complexity Analysis
- **Time Complexity**: $O(N \cdot \log(\max A))$, where $N$ is the number of elements and $\log(\max A)$ is the maximum number of divisions possible for any element (approx. 30). Given $N \le 100$, this is well within the time limits.
- **Space Complexity**: $O(N \cdot \log(\max A))$ to store the reachable values and their associated operation counts in the maps.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * For each number A[i], we generate all possible values it can reach 
 * by repeatedly dividing by 2. We track the total operations and the 
 * number of elements that can reach each specific value.
 */

void solve() {
    int N;
    cin >> N;
    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    // map: value -> total operations to reach this value
    map<long long, long long> total_ops;
    // map: value -> number of elements that can reach this value
    map<long long, int> reach_count;

    for (int i = 0; i < N; ++i) {
        long long val = A[i];
        int ops = 0;
        while (true) {
            total_ops[val] += ops;
            reach_count[val]++;
            if (val == 0) break;
            val /= 2;
            ops++;
        }
    }

    long long min_ops = -1;
    for (auto const& [val, count] : reach_count) {
        // Check if this value is reachable by all N elements
        if (count == N) {
            if (min_ops == -1 || total_ops[val] < min_ops) {
                min_ops = total_ops[val];
            }
        }
    }

    cout << min_ops << "\n";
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