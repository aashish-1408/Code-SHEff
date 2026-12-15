#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have an array A of N integers. We can replace A[i] with floor(A[i]/2).
 * We want to make all elements equal with minimum operations.
 * 
 * Since we can only decrease numbers by dividing by 2, any number x can reach 
 * a set of values {x, floor(x/2), floor(x/4), ..., 0}.
 * 
 * For each number A[i], we can generate all possible values it can reach 
 * and count how many operations it takes to reach each value.
 * 
 * Let 'counts' be a map where counts[v] stores the total operations to make 
 * all elements equal to v, and 'freq' be a map storing how many elements 
 * have reached value v.
 * 
 * Since N is small (up to 100) and A[i] is up to 10^9, each number has 
 * at most log2(10^9) approx 30 reachable values.
 * We can iterate through each A[i], find all reachable values, and update 
 * the global counts.
 */

void solve() {
    int N;
    cin >> N;
    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    // map: value -> total operations to reach this value
    map<long long, long long> total_ops;
    // map: value -> number of elements that can reach this value
    map<long long, int> reach_count;

    for (int i = 0; i < N; ++i) {
        long long val = A[i];
        int ops = 0;
        // Use a set to ensure we don't count the same value multiple times 
        // for the same A[i] (though floor(x/2^k) is strictly decreasing until 0)
        while (true) {
            total_ops[val] += ops;
            reach_count[val]++;
            if (val == 0) break;
            val /= 2;
            ops++;
        }
    }

    long long min_ops = -1;
    for (auto const& [val, count] : reach_count) {
        if (count == N) {
            if (min_ops == -1 || total_ops[val] < min_ops) {
                min_ops = total_ops[val];
            }
        }
    }

    cout << min_ops << "\n";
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