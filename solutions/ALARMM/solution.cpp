#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have a string S of length N. We need to cover all '1's using the minimum number of alarms.
 * An alarm at position p covers the range [max(1, p-K), p].
 * This is a classic greedy problem. To minimize the number of alarms, we should always
 * place an alarm as far to the right as possible to cover the leftmost uncovered '1'.
 * 
 * Algorithm:
 * 1. Iterate through the string from left to right.
 * 2. Find the first index 'i' (1-indexed) such that S[i-1] == '1' and it is not yet covered.
 * 3. To cover this 'i', the best position to place an alarm is at index 'p' such that 
 *    the alarm covers 'i' and extends as far right as possible.
 *    Since an alarm at 'p' covers [p-K, p], the rightmost 'p' that covers 'i' is p = i + K.
 *    However, the alarm cannot be placed beyond N. So, we place it at min(N, i + K).
 * 4. Once an alarm is placed at 'p', all rooms in [p-K, p] are covered.
 * 5. Repeat until all '1's are covered.
 */

void solve() {
    int N, K;
    cin >> N >> K;
    string S;
    cin >> S;

    int alarms = 0;
    int covered_until = 0; // The rightmost index covered by the last placed alarm

    for (int i = 1; i <= N; ++i) {
        // If the current room is dangerous and not covered
        if (S[i - 1] == '1' && i > covered_until) {
            // We must place an alarm. To cover 'i', the alarm must be at position 'p'
            // such that p >= i and p - K <= i.
            // To maximize coverage to the right, we pick the largest possible p:
            int p = min(N, i + K);
            alarms++;
            // This alarm covers up to p
            covered_until = p;
        }
    }
    cout << alarms << "\n";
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