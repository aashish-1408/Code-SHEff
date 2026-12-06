# [Top Batsmen (BESTBATS)](https://www.codechef.com/problems/BESTBATS)

- **Difficulty Rating**: 1228
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given the scores of 11 cricket players. We need to select exactly $K$ players such that the sum of their scores is maximized. The goal is to determine the number of distinct ways to choose these $K$ players to achieve that maximum sum.

## Intuition & Mathematical Observation
1. **Maximizing the Sum**: To get the maximum sum of $K$ elements, we must pick the $K$ largest values available. Sorting the array of 11 scores in descending order allows us to easily identify these values.
2. **Handling Ties**: If all $K$ largest values are distinct, there is only 1 way to choose them. However, if the $K$-th value (the threshold) appears multiple times in the array, we have a choice.
3. **Combinatorial Approach**:
   - Let the $K$-th element in the sorted list be `target_val`.
   - Identify `total_count`: The total number of times `target_val` appears in the entire list of 11 scores.
   - Identify `needed_count`: The number of times `target_val` must be included in our selection of $K$ players (i.e., how many times it appears in the first $K$ positions of the sorted array).
   - The number of ways to choose the players is simply the combination $\binom{\text{total\_count}}{\text{needed\_count}}$. This accounts for all possible ways to pick the required number of players with the threshold score from the available pool of identical scores.

## Complexity Analysis
- **Time Complexity**: $O(N \log N)$ per test case, where $N=11$. Since $N$ is constant, this is effectively $O(1)$ per test case. Sorting takes $O(11 \log 11)$, and the subsequent counting loops take $O(11)$.
- **Space Complexity**: $O(1)$, as we only store a fixed-size array of 11 integers.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have 11 players with given scores. We need to select exactly K players
 * such that the sum of their scores is maximized.
 * 
 * Strategy:
 * 1. Sort the scores in descending order.
 * 2. The maximum sum is the sum of the first K elements.
 * 3. To find the number of ways to achieve this sum:
 *    - Let the K-th element in the sorted list be 'val'.
 *    - Count how many times 'val' appears in the entire list (total_count).
 *    - Count how many times 'val' appears in the first K elements (needed_count).
 *    - The number of ways is the combination C(total_count, needed_count).
 */

long long nCr(int n, int r) {
    if (r < 0 || r > n) return 0;
    if (r == 0 || r == n) return 1;
    if (r > n / 2) r = n - r;
    
    long long res = 1;
    for (int i = 1; i <= r; ++i) {
        res = res * (n - i + 1) / i;
    }
    return res;
}

void solve() {
    vector<int> scores(11);
    for (int i = 0; i < 11; ++i) {
        cin >> scores[i];
    }
    int K;
    cin >> K;

    // Sort descending to pick the K largest elements
    sort(scores.begin(), scores.end(), greater<int>());

    int target_val = scores[K - 1];
    
    int total_count = 0;
    int needed_count = 0;
    
    // Count occurrences of the threshold value
    for (int i = 0; i < 11; ++i) {
        if (scores[i] == target_val) {
            total_count++;
        }
    }
    
    // Count how many of the threshold value are needed in the top K
    for (int i = 0; i < K; ++i) {
        if (scores[i] == target_val) {
            needed_count++;
        }
    }
    
    cout << nCr(total_count, needed_count) << "\n";
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
```