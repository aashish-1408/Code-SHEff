#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to select exactly K songs from a list of N songs such that:
 * 1. Every song is in language L.
 * 2. The sum of lengths of these K songs is maximized.
 * 
 * Approach:
 * 1. Filter all songs that match the required language L.
 * 2. Store their lengths in a list.
 * 3. If the number of such songs is less than K, it's impossible to form the playlist, output -1.
 * 4. Otherwise, sort the lengths in descending order.
 * 5. Sum the top K lengths and output the result.
 * 
 * Complexity:
 * Time: O(T * N log N) due to sorting. Given N=1000 and T=200, this is well within the 1s limit.
 * Space: O(N) to store the lengths of the songs.
 */

void solve() {
    int N, K, L;
    cin >> N >> K >> L;

    vector<int> lengths;
    for (int i = 0; i < N; ++i) {
        int m, l;
        cin >> m >> l;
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