#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A seating arrangement is comfortable if every person has at least one neighbor 
 * with a friendliness value <= their own.
 * 
 * Let the sorted friendliness values be A_1 <= A_2 <= ... <= A_N.
 * 
 * 1. The person with the minimum value (A_1) must have at least one neighbor 
 *    with value <= A_1. Since A_1 is the minimum, the only way this is possible 
 *    is if there exists another person with the same value A_1.
 * 
 * 2. If there are at least two people with the minimum value, we can place them 
 *    next to each other. They will satisfy the condition.
 * 
 * 3. What about the others? If we sort the array, we can arrange them in a 
 *    specific order. For example, if we place them in non-decreasing order 
 *    around the circle: A_1, A_2, ..., A_N.
 *    - A_1 has neighbor A_2 (if A_1 == A_2, condition met) and A_N.
 *    - A_i (for 1 < i < N) has neighbors A_{i-1} and A_{i+1}. Since A_{i-1} <= A_i, 
 *      the condition is met.
 *    - A_N has neighbors A_{N-1} and A_1. Since A_{N-1} <= A_N, the condition is met.
 * 
 * 4. The only person who might struggle is the one with the minimum value. 
 *    If there is only one person with the minimum value, they will have two 
 *    neighbors both strictly greater than them (unless N is small or values are 
 *    equal), making it impossible to satisfy the condition.
 * 
 * Conclusion:
 * A comfortable arrangement exists if and only if the minimum value appears 
 * at least twice in the array.
 */

void solve() {
    int N;
    cin >> N;
    vector<int> A(N);
    int min_val = 101;
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
        if (A[i] < min_val) {
            min_val = A[i];
        }
    }

    int count_min = 0;
    for (int i = 0; i < N; ++i) {
        if (A[i] == min_val) {
            count_min++;
        }
    }

    if (count_min >= 2) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }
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