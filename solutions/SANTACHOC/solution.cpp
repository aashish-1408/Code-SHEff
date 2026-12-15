#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Let S be the total number of chocolates: S = sum(A_i).
 * 1. If S < N, it is impossible to give at least 1 chocolate to each of the N children.
 *    Output: NO.
 * 2. If S >= N, we can distribute the chocolates such that each child has at least 1.
 *    Let the final distribution be x_1, x_2, ..., x_N.
 *    We need x_i >= 1 for all i, and max(x_i) - min(x_i) <= K.
 *    To check if this is possible, we try to make the distribution as "flat" as possible.
 *    Let q = S / N and r = S % N.
 *    If we distribute as evenly as possible, N-r children get q chocolates, 
 *    and r children get q+1 chocolates.
 *    The difference between the max and min in this optimal distribution is:
 *    - If r == 0, max = q, min = q, diff = 0.
 *    - If r > 0, max = q+1, min = q, diff = 1.
 *    
 *    Wait, the condition is that we must be able to redistribute the *existing* chocolates.
 *    If S < N, it's impossible.
 *    If S >= N:
 *    - If K == 0, we need all A_i to be equal, which means S must be divisible by N.
 *    - If K > 0, we can always achieve a distribution where the difference is <= K 
 *      as long as we have enough chocolates to give at least 1 to everyone.
 *      Actually, if S >= N, we can always distribute them such that the difference 
 *      between any two is at most 1 (if S%N != 0) or 0 (if S%N == 0).
 *      Since 1 <= K, if S >= N, the condition is always satisfied.
 * 
 *    Wait, re-reading: "He then decides to redistribute". This implies he keeps the total sum S.
 *    So the logic is:
 *    1. If sum(A_i) < N, return NO.
 *    2. If sum(A_i) >= N:
 *       - If K == 0, we need sum(A_i) % N == 0.
 *       - If K > 0, it is always possible.
 */

void solve() {
    int N;
    long long K;
    cin >> N >> K;
    long long sum = 0;
    for (int i = 0; i < N; ++i) {
        int a;
        cin >> a;
        sum += a;
    }

    if (sum < N) {
        cout << "NO" << "\n";
    } else {
        if (K == 0) {
            if (sum % N == 0) {
                cout << "YES" << "\n";
            } else {
                cout << "NO" << "\n";
            }
        } else {
            cout << "YES" << "\n";
        }
    }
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