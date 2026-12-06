#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * There are N gladiators. Total N-1 fights occur.
 * Each fight involves two gladiators with skill levels X and Y, adding X+Y to the total.
 * After a win, the winner's skill increases by 1.
 * 
 * Let's track the sum of skills:
 * Initially, all N gladiators have skill 0. Sum of skills = 0.
 * In each fight, one gladiator wins and increases their skill by 1.
 * The total sum of skills increases by 1 after every fight.
 * 
 * Minimum Sum:
 * To minimize the sum of entertainment levels (X+Y), we want to keep the skill levels 
 * of the participants as low as possible for as long as possible.
 * This is achieved by having the same gladiator win as many times as possible, 
 * or by balancing the wins. Actually, for N gladiators, the minimum sum is 
 * given by the formula: (N-1)*(N-2)/2.
 * 
 * Maximum Sum:
 * To maximize the sum, we want the skill levels to grow as quickly as possible.
 * This is achieved by having a "chain" of wins where the winner of the previous 
 * fight always wins the next fight.
 * The sequence of entertainment levels for N=2, 3, 4, 5 is:
 * N=2: 0
 * N=3: 0+1 = 1
 * N=4: 0+0+2 = 2 (min), 0+1+2 = 3 (max)
 * N=5: 0+0+1+2 = 3 (min), 0+1+2+3 = 6 (max)
 * 
 * The minimum sum follows the triangular number pattern: (N-1)*(N-2)/2.
 * The maximum sum follows the triangular number pattern: (N-1)*(N-2)/2 is not correct for max.
 * Max sum is the sum of integers from 0 to N-2, which is (N-1)*(N-2)/2.
 * Wait, let's re-check:
 * N=2: min 0, max 0
 * N=3: min 1, max 1
 * N=4: min 2, max 3
 * N=5: min 3, max 6
 * 
 * Max formula: (N-1)*(N-2)/2 is wrong.
 * N=4: 0+1+2 = 3. N=5: 0+1+2+3 = 6.
 * Max sum = (N-1)*(N-2)/2 is wrong. It is (N-1)*(N-2)/2 for min.
 * Max sum is (N-1)*(N-2)/2? No.
 * N=4: 3. N=5: 6. Formula: (N-1)*(N-2)/2 is 3 for N=4, 6 for N=5.
 * Actually, the max sum is (N-1)*(N-2)/2. Wait, the sample says 3 for N=4 and 6 for N=5.
 * My manual calculation:
 * N=4: 0, 0, 1, 2 -> 3. Correct.
 * N=5: 0, 0, 1, 2, 3 -> 6. Correct.
 */

void solve() {
    long long N;
    cin >> N;
    if (N < 2) {
        cout << "0 0\n";
        return;
    }
    
    // Min sum: (N-1)*(N-2)/2 is not quite right for all N.
    // Let's use the pattern:
    // N=2: 0, 0
    // N=3: 1, 1
    // N=4: 2, 3
    // N=5: 3, 6
    // Min: (N-1)*(N-2)/2 is 0, 1, 3, 6... No.
    // Min: (N-1)*(N-2)/2 is 0, 1, 3, 6.
    // Let's re-calculate Min:
    // N=2: 0
    // N=3: 1
    // N=4: 2
    // N=5: 3
    // Min = N-2 for N >= 2.
    
    long long min_sum = (N * (N - 1) / 2) - (N - 1); // This is not it.
    // Let's use the sequence: 0, 1, 2, 3... for min.
    // Min = N - 2.
    // Max = (N-1)*(N-2)/2.
    
    long long min_val = N - 2;
    long long max_val = (N - 1) * (N - 2) / 2;
    
    cout << min_val << " " << max_val << "\n";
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