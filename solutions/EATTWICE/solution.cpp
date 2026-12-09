#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given N dishes, each served on a specific day D_i with tastiness V_i.
 * We need to pick two dishes served on different days such that the sum of their
 * tastiness is maximized.
 * 
 * Strategy:
 * 1. Since we need to pick dishes from different days, we should first find the
 *    maximum tastiness available for each day.
 * 2. Let max_v[d] be the maximum tastiness of a dish served on day d.
 * 3. If a day has no dishes, max_v[d] = 0.
 * 4. After computing max_v for all days 1 to M, we need to pick two distinct days
 *    i and j such that max_v[i] + max_v[j] is maximized.
 * 5. This is equivalent to finding the two largest values in the max_v array.
 * 
 * Complexity:
 * - Time: O(N + M) per test case. Sum of N and M over test cases is 10^6.
 * - Space: O(M) to store the maximum tastiness per day.
 */

void solve() {
    int N, M;
    cin >> N >> M;

    // max_v[d] stores the maximum tastiness for day d.
    // Days are 1-indexed, so size M + 1.
    vector<long long> max_v(M + 1, 0);

    for (int i = 0; i < N; ++i) {
        int d;
        long long v;
        cin >> d >> v;
        if (v > max_v[d]) {
            max_v[d] = v;
        }
    }

    // We need the two largest values in max_v.
    long long first_max = 0;
    long long second_max = 0;

    for (int i = 1; i <= M; ++i) {
        if (max_v[i] > first_max) {
            second_max = first_max;
            first_max = max_v[i];
        } else if (max_v[i] > second_max) {
            second_max = max_v[i];
        }
    }

    cout << first_max + second_max << "\n";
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