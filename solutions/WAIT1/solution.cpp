#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The problem states that people must enter in the order they bought tickets (1 to N).
 * Let A[i] be the arrival time of the i-th person.
 * Let E[i] be the time the i-th person enters the theatre.
 * 
 * For the first person: E[1] = A[1].
 * For subsequent people (i > 1):
 * The i-th person can only enter at max(A[i], E[i-1]).
 * Wait time for person i = E[i] - A[i].
 * 
 * Total wait time = Sum_{i=1 to N} (E[i] - A[i]).
 * 
 * Since N is up to 2*10^5 and A_i up to 10^9, the total wait time can exceed 2^31-1,
 * so we must use long long for the sum.
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    
    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    long long total_wait = 0;
    long long current_entry_time = A[0];

    for (int i = 1; i < N; ++i) {
        // The current person must wait until the previous person enters
        // and they must have arrived.
        if (A[i] < current_entry_time) {
            // Person i arrives before the previous person entered.
            // They wait until current_entry_time.
            total_wait += (current_entry_time - A[i]);
        } else {
            // Person i arrives after or at the time the previous person entered.
            // No wait time for this person.
            current_entry_time = A[i];
        }
    }

    cout << total_wait << "\n";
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