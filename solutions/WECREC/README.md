# [WEC-REC (WECREC)](https://www.codechef.com/problems/WECREC)

- **Difficulty Rating**: 968
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given $N$ participants, each with a specific score. We need to select candidates based on their scores. Specifically, we group participants by their scores into "clusters." We are allowed to select participants from the top $K$ highest-scoring clusters. However, there is a total capacity limit $X$. We need to determine the maximum number of candidates that can be selected, which is the total number of participants in the top $K$ clusters, capped at $X$.

## Intuition & Mathematical Observation
1. **Grouping**: Since multiple participants can have the same score, we use a frequency map to count how many participants belong to each unique score.
2. **Sorting**: To identify the "top $K$ clusters," we sort the unique scores in descending order. A `std::map` with the `greater<int>` comparator is ideal here as it automatically keeps keys sorted in descending order.
3. **Selection**: 
   - We iterate through the sorted map and accumulate the number of participants from the first $K$ entries.
   - If the number of unique scores is less than $K$, we simply sum all participants.
   - Once we have the `total_eligible` count, the final answer is constrained by the capacity $X$. Thus, the result is $\min(X, \text{total\_eligible})$.

## Complexity Analysis
- **Time Complexity**: $O(N \log N)$ per test case. Inserting $N$ elements into a map takes $O(N \log N)$, and iterating through the map takes $O(N)$. Given $N \le 100$, this is highly efficient.
- **Space Complexity**: $O(N)$ to store the scores and their respective frequencies in the map.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * 1. We need to group participants by their scores (clusters).
 * 2. Sort the unique scores in descending order to identify the top K clusters.
 * 3. Sum the number of participants in the top K clusters.
 * 4. The number of selected candidates is the minimum of the total count in these 
 *    clusters and the capacity limit X.
 */

void solve() {
    int N, X, K;
    cin >> N >> X >> K;
    
    // Use a map with greater<int> to store scores in descending order
    map<int, int, greater<int>> clusters;
    for (int i = 0; i < N; ++i) {
        int score;
        cin >> score;
        clusters[score]++;
    }
    
    long long total_eligible = 0;
    int count = 0;
    
    // Iterate through clusters in descending order of scores
    for (auto const& [score, size] : clusters) {
        if (count < K) {
            total_eligible += size;
            count++;
        } else {
            break;
        }
    }
    
    // The number of selected candidates is min(total_eligible, X)
    cout << min((long long)X, total_eligible) << "\n";
}

int main() {
    // Fast I/O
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