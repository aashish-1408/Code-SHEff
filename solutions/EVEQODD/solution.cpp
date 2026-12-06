#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/**
 * Problem Analysis:
 * Total elements = 2*N. Target = N even, N odd.
 * 
 * Case 1: cnt_even == N
 * Result: 0 operations.
 * 
 * Case 2: cnt_even > N
 * We need to convert (cnt_even - N) even numbers into odd numbers.
 * Each even number x can be turned into an odd number by dividing by 2 
 * until it is odd. We greedily pick the even numbers that require the 
 * fewest divisions.
 * 
 * Case 3: cnt_even < N
 * We need to convert (N - cnt_even) odd numbers into even numbers.
 * Each odd number becomes even by multiplying by 2 (1 operation).
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    int total = 2 * N;
    int cnt_even = 0;
    vector<int> even_div_counts;
    
    for (int i = 0; i < total; ++i) {
        int val;
        cin >> val;
        if (val % 2 == 0) {
            cnt_even++;
            int div_count = 0;
            while (val > 0 && (val % 2 == 0)) {
                val /= 2;
                div_count++;
            }
            even_div_counts.push_back(div_count);
        }
    }

    if (cnt_even == N) {
        cout << 0 << "\n";
    } else if (cnt_even > N) {
        int needed = cnt_even - N;
        sort(even_div_counts.begin(), even_div_counts.end());
        long long ops = 0;
        for (int i = 0; i < needed; ++i) {
            ops += even_div_counts[i];
        }
        cout << ops << "\n";
    } else {
        // cnt_even < N, we need (N - cnt_even) more evens.
        // Each odd number takes exactly 1 operation to become even.
        cout << (N - cnt_even) << "\n";
    }
}

int main() {
    // Optimize I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}