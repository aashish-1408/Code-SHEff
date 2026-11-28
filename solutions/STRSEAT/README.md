# [Starved for Seating (STRSEAT)](https://www.codechef.com/problems/STRSEAT)

- **Difficulty Rating**: 983
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given $N$ teams, each with $A_i$ fans. For a match between two teams $X$ and $Y$, the number of fans attending is calculated as:
- All fans of team $X$ ($A_X$)
- All fans of team $Y$ ($A_Y$)
- Half of the fans (integer division) from all other teams $i$ (where $i \neq X, Y$).

We need to find the number of distinct pairs $(X, Y)$ with $X < Y$ such that the total number of fans attending the match is strictly greater than $K$.

## Intuition & Mathematical Observation
Let $S = \sum_{i=1}^{N} \lfloor \frac{A_i}{2} \rfloor$. 
The total number of fans for a match between $X$ and $Y$ is:
$$\text{Total} = A_X + A_Y + \sum_{i \neq X, Y} \lfloor \frac{A_i}{2} \rfloor$$

We can rewrite the summation term by subtracting the values for $X$ and $Y$ from the total sum $S$:
$$\sum_{i \neq X, Y} \lfloor \frac{A_i}{2} \rfloor = S - \lfloor \frac{A_X}{2} \rfloor - \lfloor \frac{A_Y}{2} \rfloor$$

Substituting this back into the total formula:
$$\text{Total} = A_X + A_Y + S - \lfloor \frac{A_X}{2} \rfloor - \lfloor \frac{A_Y}{2} \rfloor$$
$$\text{Total} = S + (A_X - \lfloor \frac{A_X}{2} \rfloor) + (A_Y - \lfloor \frac{A_Y}{2} \rfloor)$$

Since $n - \lfloor n/2 \rfloor = \lceil n/2 \rceil$, the formula simplifies to:
$$\text{Total} = S + \lceil \frac{A_X}{2} \rceil + \lceil \frac{A_Y}{2} \rceil$$

Given the constraints $N \le 100$, an $O(N^2)$ brute-force approach to check every pair $(X, Y)$ is efficient enough to pass within the time limits.

## Complexity Analysis
- **Time Complexity**: $O(T \times N^2)$, where $T$ is the number of test cases and $N$ is the number of teams. With $N=100$, $N^2 = 10,000$, which easily fits within the 1-second time limit.
- **Space Complexity**: $O(N)$ to store the array of fan counts.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Total = S + (A_X - floor(A_X/2)) + (A_Y - floor(A_Y/2))
 * Which simplifies to: Total = S + ceil(A_X/2) + ceil(A_Y/2)
 * 
 * Constraints:
 * N <= 100, T <= 100.
 * O(N^2) per test case is perfectly fine.
 */

void solve() {
    int N;
    long long K;
    cin >> N >> K;
    vector<long long> A(N);
    long long S = 0;
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
        S += (A[i] / 2);
    }

    int count = 0;
    for (int i = 0; i < N; ++i) {
        for (int j = i + 1; j < N; ++j) {
            // Using the derived formula: Total = S + (A[i] - A[i]/2) + (A[j] - A[j]/2)
            long long total_fans = S + (A[i] - A[i] / 2) + (A[j] - A[j] / 2);
            if (total_fans > K) {
                count++;
            }
        }
    }
    cout << count << "\n";
}

int main() {
    // Fast I/O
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