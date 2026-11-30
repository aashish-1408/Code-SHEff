# [Weeding (WEEDING)](https://www.codechef.com/problems/WEEDING)

- **Difficulty Rating**: 1119
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef has a field where $N$ weeds appear on specific days $A_1, A_2, \dots, A_N$. Each weed requires $K$ sprays to be completely removed. Chef can perform at most one spray per day, and the total duration available is $M$ days. We need to determine if it is possible to remove all $N$ weeds before or on day $M$.

## Intuition & Mathematical Observation
The key observation is to look at the constraints imposed by the weeds. 
1. Each weed $i$ appears on day $A_i$ and must be sprayed $K$ times.
2. Since we can only spray once per day, the last weed $A_N$ is the most constrained. It appears on day $A_N$ and must be finished by day $M$.
3. The number of days available to spray the last weed is $M - A_N + 1$. 
4. If the last weed can be fully sprayed (i.e., $M - A_N + 1 \ge K$), then all previous weeds ($A_1, \dots, A_{N-1}$) will naturally have enough time to be sprayed as well, because they appear earlier and have a larger window of opportunity ($M - A_i + 1 > M - A_N + 1$).
5. Therefore, the problem reduces to checking if the remaining time after the last weed appears is sufficient to accommodate $K$ sprays.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we iterate through the input array to read the weed appearance days. Since we only check the last element, the logic itself is $O(1)$ after reading the input.
- **Space Complexity**: $O(N)$ to store the input array, though this could be optimized to $O(1)$ by only storing the last element.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have N weeds appearing on days A_1, A_2, ..., A_N.
 * Each weed needs K sprays to die.
 * Chef can spray at most once per day.
 * The total duration is M days.
 * 
 * The last weed (A_N) is the most constrained because it has the 
 * fewest days remaining (M - A_N + 1). If the last weed can be 
 * killed (i.e., M - A_N + 1 >= K), then all previous weeds can 
 * also be killed.
 */

void solve() {
    long long N, M, K;
    if (!(cin >> N >> M >> K)) return;
    
    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }
    
    // The last weed appears on day A[N-1].
    // The number of days available to spray this weed is (M - A[N-1] + 1).
    // We need this to be at least K.
    if (M - A[N - 1] + 1 >= K) {
        cout << "Yes" << "\n";
    } else {
        cout << "No" << "\n";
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