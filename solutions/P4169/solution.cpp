#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are allowed to swap any two elements P_i and P_j if they have the same number of set bits (popcount).
 * This means that for any specific popcount value 'k', all elements in the permutation that have 
 * 'k' set bits can be rearranged among their current positions in any order we desire.
 * 
 * To sort the permutation, the target position for value 'v' is index 'v' (1-indexed).
 * If the value 'v' is currently at index 'i', we can move it to its correct position 'v' 
 * if and only if the value that *should* be at index 'i' has the same popcount as 'v'.
 * 
 * More formally:
 * Let popcount(x) be the number of set bits in x.
 * For the permutation to be sortable, for every index i (1 to N), 
 * the element P_i must be able to reach its target position i.
 * This is possible if and only if for all i, popcount(P_i) == popcount(i).
 * 
 * If popcount(P_i) == popcount(i) for all i, then all elements with popcount 'k' 
 * are already in positions that require a value with popcount 'k'. Since we can 
 * permute all elements with the same popcount arbitrarily, we can sort them.
 */

int countSetBits(int n) {
    int count = 0;
    while (n > 0) {
        n &= (n - 1);
        count++;
    }
    return count;
}

void solve() {
    int N;
    cin >> N;
    vector<int> P(N + 1);
    for (int i = 1; i <= N; ++i) {
        cin >> P[i];
    }

    bool possible = true;
    for (int i = 1; i <= N; ++i) {
        if (countSetBits(P[i]) != countSetBits(i)) {
            possible = false;
            break;
        }
    }

    if (possible) {
        cout << "Yes" << "\n";
    } else {
        cout << "No" << "\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}