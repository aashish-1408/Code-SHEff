#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * 1. We need to group participants by their scores (clusters).
 * 2. Sort the unique scores in descending order to identify the top K clusters.
 * 3. Sum the number of participants in the top K clusters.
 * 4. The number of selected candidates is the minimum of the total count in these 
 *    clusters and the capacity limit X.
 * 
 * Complexity:
 * - Time: O(N log N) per test case due to sorting scores. Given N <= 100, this is well within limits.
 * - Space: O(N) to store scores and their frequencies.
 */

void solve() {
    int N, X, K;
    cin >> N >> X >> K;
    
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