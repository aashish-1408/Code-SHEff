#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * 1. Contiguous Subsequence: Each ingredient type must appear as a single contiguous block.
 *    If we encounter an ingredient that we have already finished using, it's invalid.
 * 2. Unique Quantities: The count of each ingredient type must be unique.
 * 
 * Approach:
 * - Iterate through the array to identify contiguous blocks.
 * - Store the count of each ingredient in a map or array.
 * - Keep track of which ingredients have been "seen" and "finished" to ensure contiguity.
 * - Check if all counts are unique using a set or frequency array.
 */

void solve() {
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    vector<int> counts(1001, 0);
    vector<bool> seen(1001, false);
    
    int i = 0;
    while (i < N) {
        int current_val = A[i];
        
        // If we have seen this ingredient before and it's not the one we are currently processing,
        // it means the ingredient appeared in non-contiguous blocks.
        if (seen[current_val]) {
            cout << "NO" << "\n";
            return;
        }
        
        int count = 0;
        while (i < N && A[i] == current_val) {
            count++;
            i++;
        }
        
        // Mark ingredient as seen
        seen[current_val] = true;
        
        // Check if this count has been used by another ingredient
        if (counts[count] > 0) {
            cout << "NO" << "\n";
            return;
        }
        
        counts[count] = current_val;
    }
    
    cout << "YES" << "\n";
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