# [Comfortable Seating (CYCYC)](https://www.codechef.com/problems/CYCYC)

- **Difficulty Rating**: 874
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given $N$ people, each with a specific "friendliness" value. They are to be seated in a circle. A seating arrangement is considered "comfortable" if every person has at least one neighbor whose friendliness value is less than or equal to their own. We need to determine if such an arrangement is possible for a given set of friendliness values.

## Intuition & Mathematical Observation
To determine if a comfortable arrangement exists, let's analyze the constraints on the person with the minimum friendliness value ($A_{min}$):

1. **The Minimum Constraint**: If a person has the minimum value $A_{min}$, they can only be satisfied if at least one of their neighbors has a value $\le A_{min}$. Since no one in the group has a value smaller than $A_{min}$, the only way to satisfy this condition is if at least one neighbor also has the value $A_{min}$.
2. **Arrangement Strategy**: If there are at least two people with the minimum value, we can place them next to each other. For all other people, if we sort the array in non-decreasing order ($A_1 \le A_2 \le \dots \le A_N$) and place them in that order around the circle, every person $A_i$ (where $1 < i < N$) will have a neighbor $A_{i-1}$ such that $A_{i-1} \le A_i$.
3. **Conclusion**: The condition is satisfied if and only if the minimum value appears at least twice in the input array. If the minimum value appears only once, that person will be surrounded by two people with strictly greater values, making it impossible to satisfy the condition.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the number of people. We iterate through the array twice: once to find the minimum value and once to count its occurrences.
- **Space Complexity**: $O(N)$ to store the friendliness values. (Note: This could be optimized to $O(1)$ by tracking the minimum and its count in a single pass).

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A comfortable arrangement exists if and only if the minimum value 
 * appears at least twice in the array. This allows the minimum-valued 
 * individuals to be neighbors with each other, satisfying the condition.
 */

void solve() {
    int N;
    cin >> N;
    vector<int> A(N);
    int min_val = 101; // Friendliness values are <= 100
    
    // Find the minimum value in the array
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
        if (A[i] < min_val) {
            min_val = A[i];
        }
    }

    // Count how many times the minimum value appears
    int count_min = 0;
    for (int i = 0; i < N; ++i) {
        if (A[i] == min_val) {
            count_min++;
        }
    }

    // If at least two people share the minimum value, it's possible
    if (count_min >= 2) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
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