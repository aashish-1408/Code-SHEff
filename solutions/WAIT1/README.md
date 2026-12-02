# [Waiting (Easy) (WAIT1)](https://www.codechef.com/problems/WAIT1)

- **Difficulty Rating**: 1103
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given the arrival times of $N$ people who must enter a theatre in the order they bought their tickets (from 1 to $N$). A person can only enter the theatre if they have arrived and the person before them has already entered. We need to calculate the total waiting time for all $N$ people, where the waiting time for an individual is defined as the difference between their entry time and their arrival time.

## Intuition & Mathematical Observation
Let $A_i$ be the arrival time of the $i$-th person and $E_i$ be the time they actually enter the theatre.

1.  **Base Case**: The first person enters exactly when they arrive: $E_1 = A_1$.
2.  **Recursive Step**: For any subsequent person $i$, they can only enter at $\max(A_i, E_{i-1})$.
    *   If $A_i \ge E_{i-1}$, the person arrives after or exactly when the previous person entered. They do not have to wait, so $E_i = A_i$.
    *   If $A_i < E_{i-1}$, the person arrives while the previous person is still entering or has just entered. They must wait until $E_{i-1}$, so $E_i = E_{i-1}$.
3.  **Wait Time**: The wait time for person $i$ is $E_i - A_i$.
4.  **Data Types**: Since $N$ can be up to $2 \times 10^5$ and $A_i$ up to $10^9$, the cumulative wait time can exceed the capacity of a 32-bit integer. Therefore, we must use `long long` to store the total sum.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we iterate through the list of arrival times exactly once.
- **Space Complexity**: $O(N)$ to store the arrival times. This could be optimized to $O(1)$ by processing arrival times on the fly, but $O(N)$ is well within the memory limits.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The problem states that people must enter in the order they bought tickets (1 to N).
 * Let A[i] be the arrival time of the i-th person.
 * Let E[i] be the time the i-th person enters the theatre.
 * 
 * For the first person: E[1] = A[1].
 * For subsequent people (i > 1):
 * The i-th person can only enter at max(A[i], E[i-1]).
 * Wait time for person i = E[i] - A[i].
 * 
 * Total wait time = Sum_{i=1 to N} (E[i] - A[i]).
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    
    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    long long total_wait = 0;
    long long current_entry_time = A[0];

    for (int i = 1; i < N; ++i) {
        // The current person must wait until the previous person enters
        // and they must have arrived.
        if (A[i] < current_entry_time) {
            // Person i arrives before the previous person entered.
            // They wait until current_entry_time.
            total_wait += (current_entry_time - A[i]);
        } else {
            // Person i arrives after or at the time the previous person entered.
            // No wait time for this person.
            current_entry_time = A[i];
        }
    }

    cout << total_wait << "\n";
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