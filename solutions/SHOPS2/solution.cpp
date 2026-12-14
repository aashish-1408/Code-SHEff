#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/**
 * Problem Analysis:
 * Chef has three strategies to buy all N items:
 * 1. Go only to Shop 1: Cost = D + sum(A_i)
 * 2. Go only to Shop 2: Cost = D + sum(B_i)
 * 3. Go to both shops: Cost = 2*D + sum(min(A_i, B_i))
 * 
 * Constraints: N, T <= 100. O(N) per test case is well within limits.
 */

void solve() {
    int N;
    long long D;
    if (!(cin >> N >> D)) return;

    vector<long long> A(N), B(N);
    long long sumA = 0;
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
        sumA += A[i];
    }
    
    long long sumB = 0;
    long long sumMin = 0;
    for (int i = 0; i < N; ++i) {
        cin >> B[i];
        sumB += B[i];
        sumMin += min(A[i], B[i]);
    }

    // Option 1: Only Shop 1
    long long cost1 = D + sumA;
    // Option 2: Only Shop 2
    long long cost2 = D + sumB;
    // Option 3: Both Shops
    long long cost3 = 2 * D + sumMin;

    // The minimum of the three strategies
    long long ans = min(cost1, min(cost2, cost3));
    cout << ans << "\n";
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}