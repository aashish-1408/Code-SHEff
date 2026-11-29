#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We want to sort a permutation P using swaps (P_i, P_j) where P_i + P_j <= K.
 * If P is already sorted, K = 0.
 * Otherwise, consider the elements that are not in their correct sorted positions.
 * Let S be the set of indices i such that P[i] != i + 1 (using 0-based indexing for P, 
 * but values are 1 to N).
 * 
 * If we can swap any two elements, we can sort any permutation.
 * The constraint P_i + P_j <= K restricts which elements can be swapped.
 * If an element P_i is "out of place" (i.e., P_i != i + 1), it must be involved 
 * in at least one swap to move to its correct position.
 * 
 * Specifically, for any index i where P[i] != i + 1, the element P[i] must be 
 * swapped with some P[j] such that P[i] + P[j] <= K.
 * To minimize K, we need to ensure that for every misplaced element P[i], 
 * there exists at least one other element P[j] such that P[i] + P[j] <= K.
 * 
 * Actually, the condition is simpler: if we have a set of misplaced elements, 
 * we need to be able to move them. The most restrictive case is the largest 
 * value that is currently in a wrong position. Let this be M = max({P[i] | P[i] != i+1}).
 * To move this M, we need to swap it with some P[j] such that M + P[j] <= K.
 * To minimize K, we should pick the smallest available P[j], which is 1.
 * Thus, K = M + 1.
 * 
 * Let's verify:
 * If P = [3, 2, 4, 1], indices 0, 2, 3 are misplaced (P[0]=3, P[2]=4, P[3]=1).
 * Misplaced values are {3, 4, 1}. Max is 4. K = 4 + 1 = 5. Correct.
 * If P = [2, 1], misplaced are {2, 1}. Max is 2. K = 2 + 1 = 3. Correct.
 */

void solve() {
    int N;
    cin >> N;
    vector<int> P(N);
    int max_misplaced = 0;
    bool sorted = true;
    for (int i = 0; i < N; ++i) {
        cin >> P[i];
        if (P[i] != i + 1) {
            sorted = false;
            if (P[i] > max_misplaced) {
                max_misplaced = P[i];
            }
        }
    }

    if (sorted) {
        cout << 0 << "\n";
    } else {
        // The largest value that is not in its correct position must be able 
        // to swap with the smallest value (1) to be moved.
        cout << max_misplaced + 1 << "\n";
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