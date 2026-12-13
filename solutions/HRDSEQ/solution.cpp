#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The sequence is generated based on the distance between the last two occurrences of a number.
 * Given N <= 128, we can precompute the entire sequence up to 128 elements.
 * 
 * Sequence generation logic:
 * 1. Start with [0].
 * 2. To find the next element:
 *    - Let the last element be x.
 *    - If x has not appeared before, next is 0.
 *    - If x has appeared before at index k (0-indexed), next is (current_index - k).
 * 
 * Since N is small (128), an O(N^2) approach per test case or precomputation is perfectly fine.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // Precompute the sequence up to 128
    const int MAX_N = 128;
    vector<int> seq(MAX_N);
    seq[0] = 0;

    // Map to store the last seen index of each number
    // Using an array since numbers won't exceed 128
    vector<int> last_seen(MAX_N + 1, -1);
    last_seen[0] = 0;

    for (int i = 1; i < MAX_N; ++i) {
        int x = seq[i - 1];
        // Find the previous occurrence of x before index i-1
        int prev_idx = -1;
        for (int j = i - 2; j >= 0; --j) {
            if (seq[j] == x) {
                prev_idx = j;
                break;
            }
        }

        if (prev_idx == -1) {
            seq[i] = 0;
        } else {
            seq[i] = (i - 1) - prev_idx;
        }
    }

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        
        // The problem asks for the number of occurrences of the N-th element
        // in the first N elements of the sequence.
        // N-th element is at index n-1.
        int target = seq[n - 1];
        int count = 0;
        for (int i = 0; i < n; ++i) {
            if (seq[i] == target) {
                count++;
            }
        }
        cout << count << "\n";
    }

    return 0;
}