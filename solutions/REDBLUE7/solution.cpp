#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We want to maximize S_R * C_B + S_B * C_R.
 * Let S = sum of all elements, N = total count of elements.
 * S_B = S - S_R
 * C_B = N - C_R
 * 
 * Expression = S_R * (N - C_R) + (S - S_R) * C_R
 *            = S_R * N - S_R * C_R + S * C_R - S_R * C_R
 *            = S_R * N + S * C_R - 2 * S_R * C_R
 * 
 * Let x_i be 1 if A_i is red, 0 if blue.
 * S_R = sum(A_i * x_i)
 * C_R = sum(x_i)
 * 
 * Expression = sum(A_i * x_i) * N + S * sum(x_i) - 2 * sum(A_i * x_i) * sum(x_j)
 * This looks like we are choosing a subset of elements to be red.
 * Let k be the number of red elements (C_R = k).
 * If we fix k, to maximize the expression, we should pick the k elements that 
 * maximize the contribution.
 * 
 * Expression = sum_{i in Red} (A_i * N + S - 2 * S_R) ... this is not quite right.
 * Let's re-evaluate:
 * For a fixed k (number of red elements), we want to maximize:
 * S_R * (N - k) + (S - S_R) * k
 * = S_R * N - S_R * k + S * k - S_R * k
 * = S_R * (N - 2k) + S * k
 * 
 * Case 1: N - 2k > 0 (i.e., k < N/2). To maximize, we want S_R to be as large as possible.
 *         So, pick the k largest elements to be red.
 * Case 2: N - 2k < 0 (i.e., k > N/2). To maximize, we want S_R to be as small as possible.
 *         So, pick the k smallest elements to be red.
 * Case 3: N - 2k = 0 (i.e., k = N/2). The expression is S * (N/2), which is constant regardless of which elements are red.
 * 
 * We iterate through all possible k from 1 to N-1.
 */

void solve() {
    int N;
    cin >> N;
    vector<long long> A(N);
    long long S = 0;
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
        S += A[i];
    }
    sort(A.begin(), A.end());

    vector<long long> pref(N + 1, 0);
    for (int i = 0; i < N; ++i) pref[i + 1] = pref[i] + A[i];

    long long max_val = -2e18; // Initialize with a very small value

    for (int k = 1; k < N; ++k) {
        long long S_R;
        if (N - 2 * k > 0) {
            // Pick k largest elements
            S_R = pref[N] - pref[N - k];
        } else if (N - 2 * k < 0) {
            // Pick k smallest elements
            S_R = pref[k];
        } else {
            // k = N/2, S_R doesn't matter
            S_R = pref[k];
        }
        
        long long current_val = S_R * (N - k) + (S - S_R) * k;
        if (current_val > max_val) {
            max_val = current_val;
        }
    }
    cout << max_val << "\n";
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