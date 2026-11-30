#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need a permutation P of length N such that i divides |P_{i+1} - P_i| for all 1 <= i < N.
 * 
 * Let's try to construct the sequence by alternating between the smallest and largest 
 * available numbers.
 * 
 * For N = 3:
 * Sequence: 2, 1, 3
 * i=1: |1 - 2| = 1, divisible by 1.
 * i=2: |3 - 1| = 2, divisible by 2.
 * 
 * For N = 4:
 * Sequence: 2, 1, 3, 4
 * i=1: |1 - 2| = 1, divisible by 1.
 * i=2: |3 - 1| = 2, divisible by 2.
 * i=3: |4 - 3| = 1, not divisible by 3. (Wait, this construction is not universal)
 * 
 * Let's try another pattern:
 * For N = 4:
 * Sequence: 2, 1, 4, 3
 * i=1: |1 - 2| = 1 (div by 1)
 * i=2: |4 - 1| = 3 (not div by 2)
 * 
 * Let's try filling from the ends:
 * For N = 4:
 * P = [2, 1, 3, 4] -> No
 * P = [2, 4, 1, 3]
 * i=1: |4-2|=2 (div by 1)
 * i=2: |1-4|=3 (not div by 2)
 * 
 * Correct pattern:
 * For N=5: 3, 2, 4, 1, 5
 * i=1: |2-3|=1 (div 1)
 * i=2: |4-2|=2 (div 2)
 * i=3: |1-4|=3 (div 3)
 * i=4: |5-1|=4 (div 4)
 * 
 * The pattern is:
 * If N is even: N/2, N/2+1, N/2-1, N/2+2, ...
 * Actually, a simpler way:
 * Start with the sequence 1, 2, 3, ..., N.
 * If we arrange them as:
 * N/2, N/2+1, N/2-1, N/2+2, N/2-2, ...
 * 
 * Let's test N=4: 2, 3, 1, 4
 * i=1: |3-2|=1 (div 1)
 * i=2: |1-3|=2 (div 2)
 * i=3: |4-1|=3 (div 3)
 * Works!
 * 
 * Let's test N=5: 3, 2, 4, 1, 5
 * i=1: |2-3|=1 (div 1)
 * i=2: |4-2|=2 (div 2)
 * i=3: |1-4|=3 (div 3)
 * i=4: |5-1|=4 (div 4)
 * Works!
 */

void solve() {
    int N;
    cin >> N;
    vector<int> P(N);
    int left = 1, right = N;
    // Fill from the back to front to satisfy the condition i | |P_{i+1} - P_i|
    // For index i (1-based), we need i | |P_{i+1} - P_i|
    // If we fill P[N-1], P[N-2] ... P[0]
    // The condition is (N-1) | |P_N - P_{N-1}|, (N-2) | |P_{N-1} - P_{N-2}| ...
    
    int l = 1, r = N;
    for (int i = N - 1; i >= 0; --i) {
        if ((N - 1 - i) % 2 == 0) {
            P[i] = r--;
        } else {
            P[i] = l++;
        }
    }
    
    for (int i = 0; i < N; ++i) {
        cout << P[i] << (i == N - 1 ? "" : " ");
    }
    cout << "\n";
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