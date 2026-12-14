# [Weird Walk (WWALK)](https://www.codechef.com/problems/WWALK)

- **Difficulty Rating**: 1274
- **Solved in**: 1 attempt(s)

## Problem Summary
Alice and Bob start at the same position ($X=0$) and walk for $N$ seconds. In each second $i$, Alice moves $A_i$ distance and Bob moves $B_i$ distance. A "weird walk" occurs during a specific second if both individuals are at the same position at the start of that second and move the exact same distance during that second. We need to calculate the total distance covered by both Alice and Bob during all such "weird" seconds.

## Intuition & Mathematical Observation
To determine if a "weird walk" occurs during second $i$, we must satisfy two conditions:
1. **Position Equality**: Alice and Bob must be at the same coordinate at the start of the second ($posA_{i-1} = posB_{i-1}$).
2. **Movement Equality**: They must travel the same distance during that second ($A_i = B_i$).

If both conditions are met, the distance $A_i$ (which is equal to $B_i$) is added to our total `weird_distance`. 

**Key Logic:**
- We maintain two variables, `posA` and `posB`, representing the current positions of Alice and Bob.
- At each step $i$, we check the conditions before updating the positions.
- After the check, we update `posA` by adding $A_i$ and `posB` by adding $B_i$.
- Using `long long` is essential because the cumulative distance can exceed the capacity of a 32-bit integer given the constraints.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the number of seconds. We iterate through the input arrays exactly once. Given the sum of $N$ over all test cases is $10^6$, this approach is well within the time limits.
- **Space Complexity**: $O(N)$ to store the input arrays. This could be optimized to $O(1)$ by processing the input on the fly, but $O(N)$ is perfectly acceptable given the memory limits.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Alice and Bob start at X=0.
 * At any second i, Alice moves A_i distance and Bob moves B_i distance.
 * They are "side by side" during second i if:
 * 1. Their positions at the start of second i are the same.
 * 2. Their speeds during second i are the same (A_i == B_i).
 * 
 * Let posA_i and posB_i be the positions of Alice and Bob at the end of second i.
 * posA_i = posA_{i-1} + A_i
 * posB_i = posB_{i-1} + B_i
 * 
 * They are side by side during second i if:
 * (posA_{i-1} == posB_{i-1}) AND (A_i == B_i)
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    
    vector<long long> A(N), B(N);
    for (int i = 0; i < N; ++i) cin >> A[i];
    for (int i = 0; i < N; ++i) cin >> B[i];
    
    long long posA = 0;
    long long posB = 0;
    long long weird_distance = 0;
    
    for (int i = 0; i < N; ++i) {
        // Check if they are side by side during this second
        if (posA == posB && A[i] == B[i]) {
            weird_distance += A[i];
        }
        
        // Update positions for the next second
        posA += A[i];
        posB += B[i];
    }
    
    cout << weird_distance << "\n";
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