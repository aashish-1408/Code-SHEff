#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Each friend i requires at least A_i people to be present already to join.
 * To maximize the number of friends, we should greedily let friends with 
 * smaller A_i values join first.
 * 
 * 1. Sort the array A in non-decreasing order.
 * 2. Let 'count' be the number of people currently at the party.
 * 3. Iterate through the sorted array:
 *    - If the current friend's requirement A_i <= count, they can join.
 *    - Increment 'count' because this friend joins the party.
 *    - If A_i > count, this friend (and all subsequent friends, since the array 
 *      is sorted) cannot join because the number of people at the party will 
 *      never reach their requirement.
 * 
 * Time Complexity: O(N log N) per test case due to sorting.
 * Space Complexity: O(N) to store the array.
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }
    
    // Sort to process friends with lower requirements first
    sort(A.begin(), A.end());
    
    int count = 0;
    for (int i = 0; i < N; ++i) {
        // If the current friend's requirement is met by the current number of people
        if (A[i] <= count) {
            count++;
        } else {
            // Since the array is sorted, if this friend can't join, 
            // no one with a higher requirement can join either.
            break;
        }
    }
    
    cout << count << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        solve();
    }
    return 0;
}