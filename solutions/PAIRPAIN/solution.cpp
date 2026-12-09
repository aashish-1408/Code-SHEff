#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to find pairs (i, j) with i < j such that A[i] + A[j] >= A[i] * A[j].
 * Rearranging the inequality:
 * A[i] + A[j] >= A[i] * A[j]
 * A[i] * A[j] - A[i] - A[j] <= 0
 * Adding 1 to both sides:
 * A[i] * A[j] - A[i] - A[j] + 1 <= 1
 * (A[i] - 1) * (A[j] - 1) <= 1
 * 
 * Since A[i] are positive integers (A[i] >= 1):
 * Case 1: If A[i] = 1, then (1-1) * (A[j]-1) = 0 <= 1.
 * This is always true for any A[j] >= 1.
 * If there are 'ones' count of 1s and 'others' count of numbers > 1:
 * - Pairs of (1, 1): ones * (ones - 1) / 2
 * - Pairs of (1, x) where x > 1: ones * others
 * 
 * Case 2: If A[i] = 2, then (2-1) * (A[j]-1) = A[j] - 1 <= 1 => A[j] <= 2.
 * So if A[i] = 2, it works with A[j] = 2.
 * - Pairs of (2, 2): twos * (twos - 1) / 2
 * 
 * Case 3: If A[i] > 2 and A[j] > 2:
 * (A[i]-1) * (A[j]-1) will be at least (3-1)*(3-1) = 4, which is > 1.
 * So no pairs exist for A[i], A[j] > 2.
 */

void solve() {
    int N;
    cin >> N;
    vector<long long> A(N);
    long long ones = 0;
    long long twos = 0;
    long long others = 0;

    for (int i = 0; i < N; ++i) {
        cin >> A[i];
        if (A[i] == 1) {
            ones++;
        } else if (A[i] == 2) {
            twos++;
        } else {
            others++;
        }
    }

    // 1. Pairs of (1, 1): ones * (ones - 1) / 2
    // 2. Pairs of (1, anything else): ones * (twos + others)
    // 3. Pairs of (2, 2): twos * (twos - 1) / 2
    
    long long ans = 0;
    ans += (ones * (ones - 1)) / 2;
    ans += (ones * (twos + others));
    ans += (twos * (twos - 1)) / 2;

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}