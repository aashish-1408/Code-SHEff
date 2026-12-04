#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to determine if an array can be rearranged such that no two adjacent 
 * elements are equal. This is possible if and only if the most frequent element 
 * does not appear too many times.
 * 
 * Let 'max_freq' be the frequency of the most frequent element.
 * If we place the most frequent element in positions 0, 2, 4, ..., we can 
 * accommodate at most ceil(N / 2) occurrences of that element without 
 * any two being adjacent.
 * 
 * Thus, the condition is: max_freq <= (N + 1) / 2.
 * 
 * Time Complexity: O(N log N) per test case due to sorting or O(N) using a hash map.
 * Given the constraints and the nature of competitive programming, sorting is 
 * efficient enough (N log N) and avoids hash map overhead/collisions.
 */

void solve() {
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    sort(A.begin(), A.end());

    int max_freq = 0;
    int current_freq = 0;
    
    for (int i = 0; i < N; ++i) {
        if (i == 0 || A[i] == A[i - 1]) {
            current_freq++;
        } else {
            max_freq = max(max_freq, current_freq);
            current_freq = 1;
        }
    }
    max_freq = max(max_freq, current_freq);

    // The condition for a valid rearrangement is max_freq <= ceil(N / 2.0)
    // Which is equivalent to max_freq <= (N + 1) / 2 using integer division.
    if (max_freq <= (N + 1) / 2) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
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