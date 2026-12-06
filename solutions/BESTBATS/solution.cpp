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
 * 
 * Combinations formula: C(n, k) = n! / (k! * (n-k)!)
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

    // Sort descending
    sort(scores.begin(), scores.end(), greater<int>());

    int target_val = scores[K - 1];
    
    int total_count = 0;
    int needed_count = 0;
    
    for (int i = 0; i < 11; ++i) {
        if (scores[i] == target_val) {
            total_count++;
        }
    }
    
    for (int i = 0; i < K; ++i) {
        if (scores[i] == target_val) {
            needed_count++;
        }
    }
    
    cout << nCr(total_count, needed_count) << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}