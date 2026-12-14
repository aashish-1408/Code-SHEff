#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We want to make the first element equal to the last element using adjacent swaps.
 * An adjacent swap allows us to move any element to any position.
 * Specifically, to make A[1] = A[N] = X, we need to pick an occurrence of X
 * at index i and move it to position 1, and an occurrence of X at index j
 * and move it to position N.
 * 
 * If we pick an element at index i (1-indexed) to move to position 1, 
 * it takes (i - 1) swaps.
 * If we pick an element at index j (1-indexed) to move to position N,
 * it takes (N - j) swaps.
 * 
 * If i == j, we only have one instance of X. We cannot use the same element 
 * for both the first and last position unless N=1 (but constraints say N >= 2).
 * If i < j, moving A[i] to index 1 takes (i - 1) swaps. After this, the 
 * original A[j] is now at index j (since we only shifted elements before i).
 * Moving A[j] to index N takes (N - j) swaps.
 * Total swaps = (i - 1) + (N - j).
 * 
 * If i > j, moving A[i] to index 1 takes (i - 1) swaps. After this, the 
 * original A[j] is now at index j-1 (because A[i] moved to the left of A[j]).
 * Moving A[j] to index N takes (N - (j-1) - 1) = (N - j) swaps.
 * Total swaps = (i - 1) + (N - j).
 * 
 * In both cases, the cost is (i - 1) + (N - j) where i != j.
 * We iterate over all pairs (i, j) such that A[i] == A[j] and i != j,
 * and find the minimum (i - 1) + (N - j).
 */

void solve() {
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    int min_swaps = -1;

    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            if (i == j) continue;
            if (A[i] == A[j]) {
                // Cost to move A[i] to index 0: i swaps
                // Cost to move A[j] to index N-1: (N - 1 - j) swaps
                // If i < j, A[j] is still at index j.
                // If i > j, A[j] is at index j-1.
                // Actually, the formula (i) + (N - 1 - j) works if i < j.
                // If i > j, the cost is i + (N - 1 - j).
                // Let's re-verify:
                // To move A[i] to pos 0: i swaps.
                // To move A[j] to pos N-1:
                // If i < j: A[j] is at index j. Moves: N - 1 - j.
                // If i > j: A[j] is at index j. Moves: N - 1 - j.
                // Wait, if i > j, A[i] moves to 0, elements at 0...i-1 shift right.
                // A[j] is at index j. It is NOT affected by the shift of A[i] 
                // because A[i] moves left.
                // So the cost is always i + (N - 1 - j).
                
                int current_swaps = i + (N - 1 - j);
                if (min_swaps == -1 || current_swaps < min_swaps) {
                    min_swaps = current_swaps;
                }
            }
        }
    }

    cout << min_swaps << "\n";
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