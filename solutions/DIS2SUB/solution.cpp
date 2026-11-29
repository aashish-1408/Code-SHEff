#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to find the shortest subarray with exactly 2 distinct elements.
 * Given N <= 100, an O(N^2) or O(N^3) approach is perfectly acceptable.
 * 
 * Algorithm:
 * 1. Iterate through all possible subarrays [i, j] where 0 <= i <= j < N.
 * 2. For each subarray, count the number of distinct elements.
 * 3. If the count is exactly 2, update the minimum length found so far.
 * 4. If no such subarray is found, return -1.
 */

void solve() {
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    int min_len = N + 1;
    bool found = false;

    for (int i = 0; i < N; ++i) {
        set<int> distinct_elements;
        for (int j = i; j < N; ++j) {
            distinct_elements.insert(A[j]);
            
            int current_distinct_count = distinct_elements.size();
            
            if (current_distinct_count == 2) {
                int current_len = j - i + 1;
                if (current_len < min_len) {
                    min_len = current_len;
                    found = true;
                }
            } else if (current_distinct_count > 2) {
                // Since adding more elements will only increase or keep 
                // the distinct count same, we can break early.
                break;
            }
        }
    }

    if (!found) {
        cout << -1 << "\n";
    } else {
        cout << min_len << "\n";
    }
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