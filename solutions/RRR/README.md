# [Round Robin Ranks (RRR)](https://www.codechef.com/problems/RRR)

- **Difficulty Rating**: -1
- **Solved in**: 3 attempt(s)

## Problem Summary
In a round-robin tournament with $N$ teams, every team plays every other team exactly once. A win awards 2 points, a draw awards 1 point, and a loss awards 0 points. We are given the total number of teams $N$ and a specific rank $K$. We need to find the maximum possible score a team can achieve while maintaining a rank of exactly $K$.

## Intuition & Mathematical Observation
To maximize the score of the team at rank $K$, we must consider the two groups of opponents:

1.  **Teams ranked below $K$:** There are $(N - K)$ such teams. To maximize our score, our team should win all games against these teams. This contributes $2 \times (N - K)$ points.
2.  **Teams ranked above $K$:** There are $(K - 1)$ such teams. In a round-robin tournament, the total number of games played among these $K$ teams (our team + the $K-1$ teams above) is $\frac{K(K-1)}{2}$. To maintain rank $K$, we want to win as many games as possible against these $K-1$ teams without surpassing them in the standings. 
    *   Since we want to maximize our score, we distribute the wins such that we win $\lfloor \frac{K-1}{2} \rfloor$ games against these teams. Each win contributes 2 points.
    *   The total score is the sum of points from both groups.

**Formula:**
$$\text{Total Points} = 2(N - K) + 2 \left\lfloor \frac{K - 1}{2} \right\rfloor$$

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the calculation involves only basic arithmetic operations. The total time complexity is $O(T)$, where $T$ is the number of test cases.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result.

## Solution Code

```cpp
#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * We want to maximize the score of the team at rank K.
 * 1. The team wins all games against the (N-K) teams below it: 2 * (N - K) points.
 * 2. Among the top K teams, there are K*(K-1)/2 games.
 * 3. To maintain rank K, our team can win as many games as possible against the 
 *    other K-1 teams. 
 * 4. The maximum number of wins we can secure against the K-1 teams is 
 *    floor((K-1)/2). Each win is 2 points.
 * Total points = 2 * (N - K) + 2 * ((K - 1) / 2).
 */

void solve() {
    long long N, K;
    if (!(cin >> N >> K)) return;
    
    // Points from games against teams ranked below K
    long long points_below = 2 * (N - K);
    
    // Points from games against teams ranked above K
    // We can win floor((K-1)/2) games against the K-1 teams.
    long long points_above = 2 * ((K - 1) / 2);
    
    cout << points_below + points_above << endl;
}

int main() {
    // Optimize I/O operations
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