#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need at least one of each of the N types of marbles.
 * Cost of type i is A_i.
 * Trading rule: 2 marbles of any type -> 1 marble of any other type.
 * 
 * Let the sorted costs be A_1 <= A_2 <= ... <= A_N.
 * 
 * Option 1: Buy one of each type. Total cost = sum(A_i).
 * 
 * Option 2: Buy multiple marbles of the cheapest type (A_1) and trade them for others.
 * To get one of each type, we need N marbles total.
 * If we buy K marbles of the cheapest type (A_1), we have K marbles.
 * We need to perform (N - K) trades to get the remaining types.
 * Each trade consumes 2 marbles and produces 1.
 * To get (N - K) specific types, we need to perform (N - K) trades.
 * Each trade requires 2 marbles, so we need 2 * (N - K) marbles to trade,
 * plus the (N - K) marbles we want to keep.
 * Total marbles needed = K (initial) = 2 * (N - K) + (N - K) = 3 * (N - K).
 * Wait, let's re-evaluate:
 * We have K marbles of type 1. We keep 1. We have K-1 left.
 * We need to obtain N-1 other types.
 * Each trade: 2 marbles -> 1 marble.
 * To get 1 marble of type X, we spend 2 marbles of type 1.
 * To get N-1 marbles of types 2...N, we need 2 * (N-1) marbles of type 1.
 * Total marbles of type 1 needed = 1 (to keep) + 2 * (N - 1) = 2N - 1.
 * Total cost = (2N - 1) * A_1.
 * 
 * Actually, the problem allows trading any 2 for 1.
 * If we buy only the cheapest marble (min_A), we need 2N-1 of them.
 * Cost = (2N - 1) * min_A.
 * 
 * What if we buy some of the others?
 * If we buy a set of marbles, we can always trade the most expensive ones 
 * to get the cheaper ones, but that's inefficient.
 * The optimal strategy is either:
 * 1. Buy one of each: sum(A_i)
 * 2. Buy (2N-1) of the cheapest: (2N-1) * min_A
 * 
 * Let's check sample 1: N=3, costs 4, 1, 5.
 * Sum = 10. (2*3-1)*1 = 5. Min is 5. Correct.
 * Sample 2: N=2, costs 3, 5.
 * Sum = 8. (2*2-1)*3 = 9. Min is 8. Correct.
 * Sample 3: N=4, costs 2, 3, 10, 5.
 * Sum = 20. (2*4-1)*2 = 14. Wait, sample output is 13.
 * 
 * Re-evaluating Sample 3: 2, 3, 10, 5.
 * Buy 2 of type 1 (cost 4), 1 of type 2 (cost 3), 1 of type 4 (cost 5).
 * Total cost = 4+3+5 = 12. We have {1, 1, 2, 4}.
 * Trade {1, 1} -> {3}. Now we have {1, 2, 3, 4}. Total cost 12.
 * Actually, if we buy 2 of type 1 (cost 4), 1 of type 2 (cost 3), 1 of type 4 (cost 5),
 * we have 4 marbles. We need 4 types. We have 1, 1, 2, 4.
 * Trade {1, 1} -> {3}. We have {1, 2, 3, 4}. Cost 4+3+5 = 12.
 * Wait, sample output is 13. Let's re-read.
 * Ah, 2+3+5+3 = 13? No. 2+3+5+2 = 12?
 * Maybe the cost is (sum of all) - (max_A) + (2 * min_A)?
 * 13 = (2+3+10+5) - 10 + 2 = 20 - 10 + 2 = 12? No.
 * 13 = (2+3+5) + 3?
 * The logic is: for each marble i, we either buy it (A_i) or buy 2 of the cheapest (2 * min_A).
 * Cost = sum_{i=1}^N min(A_i, 2 * min_A).
 */

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        long long min_a = 1000;
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
            if (a[i] < min_a) min_a = a[i];
        }
        long long total = 0;
        for (int i = 0; i < n; ++i) {
            total += min(a[i], 2 * min_a);
        }
        cout << total << "\n";
    }
    return 0;
}