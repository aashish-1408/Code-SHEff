# [Dotify Playlist (DOTIFYPLAY)](https://www.codechef.com/problems/DOTIFYPLAY)

- **Difficulty Rating**: 1178
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given $N$ songs, each with a duration $M_i$ and a language $L_i$. We need to create a playlist of exactly $K$ songs, all of which must be in a specific language $L$. The goal is to maximize the total duration of the playlist. If it is impossible to select $K$ songs in the specified language, we must output -1.

## Intuition & Mathematical Observation
1. **Filtering**: Since the playlist must consist entirely of songs in language $L$, any song with a language $L_i \neq L$ is irrelevant. We first filter the input to keep only the durations of songs where $L_i = L$.
2. **Greedy Strategy**: To maximize the total duration, we should always pick the songs with the largest durations. After filtering, we sort the valid durations in descending order.
3. **Constraint Check**: If the number of available songs in language $L$ is less than $K$, it is impossible to satisfy the requirement, so we return -1.
4. **Summation**: If we have at least $K$ songs, we simply sum the durations of the top $K$ songs from our sorted list.

## Complexity Analysis
- **Time Complexity**: $O(T \cdot N \log N)$, where $T$ is the number of test cases and $N$ is the number of songs. The sorting step dominates the complexity per test case. Given $N \le 1000$ and $T \le 200$, the total operations are well within the typical $10^8$ limit for 1 second.
- **Space Complexity**: $O(N)$ to store the durations of the filtered songs.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to select exactly K songs from a list of N songs such that:
 * 1. Every song is in language L.
 * 2. The sum of lengths of these K songs is maximized.
 */

void solve() {
    int N, K, L;
    cin >> N >> K >> L;

    vector<int> lengths;
    for (int i = 0; i < N; ++i) {
        int m, l;
        cin >> m >> l;
        // Filter songs that match the required language L
        if (l == L) {
            lengths.push_back(m);
        }
    }

    // Check if we have enough songs in the required language
    if (lengths.size() < (size_t)K) {
        cout << -1 << "\n";
        return;
    }

    // Sort in descending order to pick the largest lengths
    sort(lengths.rbegin(), lengths.rend());

    long long total_length = 0;
    for (int i = 0; i < K; ++i) {
        total_length += lengths[i];
    }

    cout << total_length << "\n";
}

int main() {
    // Fast I/O setup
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