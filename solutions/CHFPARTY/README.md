# [Chef and Party (CHFPARTY)](https://www.codechef.com/problems/CHFPARTY)

- **Difficulty Rating**: 1223
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef is hosting a party and has $N$ friends. Each friend $i$ has a specific requirement $A_i$: they will only attend the party if there are at least $A_i$ people already present at the party when they arrive. We want to maximize the total number of people at the party.

## Intuition & Mathematical Observation
To maximize the number of attendees, we should adopt a **greedy strategy**:

1.  **Sorting**: By sorting the requirements $A_i$ in non-decreasing order, we ensure that we always consider the "easiest" friends to satisfy first.
2.  **Greedy Selection**: We maintain a variable `count` representing the number of people currently at the party (initially 0). We iterate through the sorted list of requirements:
    *   If the current friend's requirement $A_i$ is less than or equal to the current `count`, they can join the party. Once they join, the total number of people at the party increases by 1.
    *   If $A_i > count$, this friend cannot join. Because the array is sorted, all subsequent friends will have requirements $A_j \ge A_i > count$, meaning no further friends can be added. We can safely terminate the loop.

This approach ensures we include as many people as possible by prioritizing those who require the fewest people to be present.

## Complexity Analysis
- **Time Complexity**: $O(N \log N)$ per test case, where $N$ is the number of friends. This is dominated by the sorting step. The subsequent linear scan takes $O(N)$.
- **Space Complexity**: $O(N)$ to store the requirements of the $N$ friends.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Each friend i requires at least A_i people to be present already to join.
 * To maximize the number of friends, we should greedily let friends with 
 * smaller A_i values join first.
 * 
 * 1. Sort the array A in non-decreasing order.
 * 2. Let 'count' be the number of people currently at the party.
 * 3. Iterate through the sorted array:
 *    - If the current friend's requirement A_i <= count, they can join.
 *    - Increment 'count' because this friend joins the party.
 *    - If A_i > count, this friend (and all subsequent friends, since the array 
 *      is sorted) cannot join because the number of people at the party will 
 *      never reach their requirement.
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }
    
    // Sort to process friends with lower requirements first
    sort(A.begin(), A.end());
    
    int count = 0;
    for (int i = 0; i < N; ++i) {
        // If the current friend's requirement is met by the current number of people
        if (A[i] <= count) {
            count++;
        } else {
            // Since the array is sorted, if this friend can't join, 
            // no one with a higher requirement can join either.
            break;
        }
    }
    
    cout << count << "\n";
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