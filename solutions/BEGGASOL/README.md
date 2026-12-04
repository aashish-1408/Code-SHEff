# [Gasoline Introduction (BEGGASOL)](https://www.codechef.com/problems/BEGGASOL)

- **Difficulty Rating**: 1263
- **Solved in**: 1 attempt(s)

## Problem Summary
You are given $N$ cars arranged in a line at positions $0, 1, \dots, N-1$. Each car $i$ contains $f[i]$ units of gasoline. You start at position $0$ with $f[0]$ units of gasoline. Moving 1 unit of distance consumes 1 unit of gasoline. When you reach the position of car $i$, you collect all the gasoline stored in that car. The goal is to calculate the total distance you can travel before your gasoline runs out.

## Intuition & Mathematical Observation
The problem can be modeled as a simulation of your gasoline tank. 
1. **Initial State**: You start at position $0$ with $f[0]$ gasoline.
2. **Movement**: To move from position $i$ to $i+1$, you consume 1 unit of gasoline. Upon reaching position $i+1$, you immediately add $f[i+1]$ to your current gasoline tank.
3. **Termination**: You continue this process as long as your gasoline tank is greater than $0$. If at any point your gasoline reaches $0$ before you reach the next car, you stop.
4. **Key Insight**: Since you collect gasoline sequentially, you can maintain a `current_gas` variable. At each step $i$ (from $0$ to $N-1$), you consume 1 unit to move forward and add the gasoline found at the next car. Once you have passed all cars, any remaining gasoline in your tank allows you to continue moving forward until it hits zero.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we iterate through the array of cars exactly once.
- **Space Complexity**: $O(N)$ to store the gasoline values in a vector. This can be optimized to $O(1)$ if we process the input on the fly.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We start at car 0 with f[0] gasoline.
 * As we move, we consume 1 unit of gasoline per unit distance.
 * When we reach position i, we add f[i] to our current gasoline.
 * The total distance is the sum of all gasoline collected, 
 * provided we have enough fuel to reach each subsequent car.
 */

void solve() {
    int N;
    cin >> N;
    vector<long long> f(N);
    for (int i = 0; i < N; ++i) {
        cin >> f[i];
    }

    long long current_gas = f[0];
    long long total_distance = 0;
    
    // We iterate through the positions. 
    // At each step, we use 1 unit of gas to move to the next position.
    for (int i = 0; i < N; ++i) {
        if (current_gas > 0) {
            current_gas--;
            total_distance++;
            // If there is a next car, collect its gasoline
            if (i + 1 < N) {
                current_gas += f[i + 1];
            }
        } else {
            // Cannot reach the next position
            break;
        }
    }
    
    // After passing all cars, if we still have gas, we travel that distance.
    total_distance += current_gas;
    
    cout << total_distance << "\n";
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