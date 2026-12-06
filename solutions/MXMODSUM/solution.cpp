#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We want to maximize f(i, j) = A_i + A_j + ((A_i - A_j) mod M).
 * 
 * Case 1: A_i >= A_j
 * Then (A_i - A_j) mod M = A_i - A_j.
 * f(i, j) = A_i + A_j + A_i - A_j = 2 * A_i.
 * To maximize this, we simply pick the largest element in the array.
 * 
 * Case 2: A_i < A_j
 * Then (A_i - A_j) mod M = (A_i - A_j) + M.
 * f(i, j) = A_i + A_j + A_i - A_j + M = 2 * A_i + M.
 * 
 * Wait, let's re-examine the expression:
 * f(i, j) = A_i + A_j + ((A_i - A_j) mod M)
 * 
 * If A_i >= A_j:
 * f(i, j) = A_i + A_j + (A_i - A_j) = 2 * A_i.
 * Max value is 2 * max(A).
 * 
 * If A_i < A_j:
 * f(i, j) = A_i + A_j + (A_i - A_j + M) = 2 * A_i + M.
 * 
 * To maximize 2 * A_i + M under the constraint A_i < A_j, we want to pick
 * the largest possible A_i and the largest possible A_j such that A_j > A_i.
 * 
 * Actually, we can simplify:
 * For every A_i, we want to find A_j such that A_j > A_i to get 2*A_i + M.
 * If we pick the largest A_j in the array, say A_max, then for any A_i < A_max,
 * we get 2*A_i + M.
 * 
 * So the answer is max(2 * max(A), max_{A_i < A_max} (2 * A_i + M)).
 */

void solve() {
    int N;
    long long M;
    cin >> N >> M;
    vector<long long> A(N);
    long long max_val = 0;
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
        if (A[i] > max_val) max_val = A[i];
    }

    // Option 1: 2 * max_val (covers cases where A_i >= A_j)
    long long ans = 2 * max_val;

    // Option 2: 2 * A_i + M for all A_i < max_val
    // To maximize this, we need the largest A_i that is strictly less than max_val.
    // If all elements are equal, this case is not possible (or covered by 2*max_val).
    long long second_max = -1;
    for (int i = 0; i < N; ++i) {
        if (A[i] < max_val) {
            if (A[i] > second_max) {
                second_max = A[i];
            }
        }
    }

    if (second_max != -1) {
        ans = max(ans, 2 * second_max + M);
    }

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