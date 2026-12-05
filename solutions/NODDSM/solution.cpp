#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A blackboard is "good" if for all i < j, (A_i + A_j) is even.
 * This condition is satisfied if and only if all numbers on the blackboard 
 * have the same parity.
 * 
 * Since the numbers are only 1s and 2s:
 * - If all numbers are 1s, the sum of any pair is 1+1=2 (even).
 * - If all numbers are 2s, the sum of any pair is 2+2=4 (even).
 * - If there is a mix of 1s and 2s, there exists a pair (1, 2) with sum 3 (odd).
 * 
 * Operations:
 * 1. 2 -> 1, 1 (Cost: 1)
 * 2. 1, 1 -> 2 (Cost: 1)
 * 
 * Let 'cnt1' be the number of 1s and 'cnt2' be the number of 2s.
 * Option A: Make all numbers 1s.
 * To do this, we must convert all 'cnt2' 2s into 1s.
 * Each 2 becomes two 1s. This takes 'cnt2' operations.
 * Total 1s = cnt1 + 2 * cnt2.
 * 
 * Option B: Make all numbers 2s.
 * To do this, we must convert all 'cnt1' 1s into 2s.
 * We can pair up 1s to make 2s.
 * If cnt1 is even, we need cnt1 / 2 operations.
 * If cnt1 is odd, we have one 1 left over. We cannot turn a single 1 into a 2.
 * However, we can use one of the existing 2s to turn into two 1s, 
 * then combine the three 1s into a 2 and a 1? No, that doesn't help.
 * Actually, if we have an odd number of 1s, we can't make them all 2s 
 * without changing the parity of the total count of 1s.
 * Wait, the problem says we can perform operations in any order.
 * If we have an odd number of 1s, we can convert one 2 into two 1s.
 * Now we have (cnt1 + 2) 1s, which is odd + even = odd. Still odd.
 * If we have an odd number of 1s, we can never make them all 2s.
 * Therefore, Option B is only possible if cnt1 is even.
 * 
 * Actually, the simplest logic:
 * To make all 1s: Cost = cnt2.
 * To make all 2s: Cost = cnt1 / 2 (only if cnt1 is even).
 * If cnt1 is odd, we cannot make all 2s.
 * 
 * Wait, let's re-check Sample 3: 1, 2, 1, 2, 1. (cnt1=3, cnt2=2)
 * Option A: Convert all 2s to 1s. Cost = 2. Result: 7 ones. (Good)
 * Option B: Convert all 1s to 2s. Since cnt1=3 (odd), we can't.
 * Min operations = 2. Matches sample.
 */

void solve() {
    int N;
    cin >> N;
    int cnt1 = 0, cnt2 = 0;
    for (int i = 0; i < N; ++i) {
        int a;
        cin >> a;
        if (a == 1) cnt1++;
        else cnt2++;
    }

    // Option 1: Convert all 2s to 1s
    int cost1 = cnt2;

    // Option 2: Convert all 1s to 2s
    // Only possible if cnt1 is even
    int cost2 = 1e9;
    if (cnt1 % 2 == 0) {
        cost2 = cnt1 / 2;
    }

    cout << min(cost1, cost2) << "\n";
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