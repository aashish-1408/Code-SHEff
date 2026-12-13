#include <iostream>
#include <vector>

using namespace std;

/**
 * Problem Analysis:
 * We need to count pairs (i, j) such that i < j and (A[i] & A[j]) == A[i].
 * Given N <= 100, an O(N^2) approach is optimal.
 * 
 * The previous TLE was likely due to input handling issues. 
 * Using standard cin/cout with fast I/O is sufficient.
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }
    
    long long count = 0;
    // Iterate through all pairs (i, j) where i < j
    for (int i = 0; i < N; ++i) {
        for (int j = i + 1; j < N; ++j) {
            // The condition (A[i] & A[j]) == A[i] checks if all bits 
            // set in A[i] are also set in A[j].
            if ((A[i] & A[j]) == A[i]) {
                count++;
            }
        }
    }
    
    cout << count << "\n";
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T;
    if (cin >> T) {
        while (T--) {
            solve();
        }
    }
    
    return 0;
}