#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: TSORT (Simple Sorting)
 * Constraints: N <= 10^6, elements <= 10^6.
 * Approach: Since the range of elements is small (0 to 10^6), 
 * we can use a counting sort approach or simply use std::sort.
 * Given the time limit of 3s and N=10^6, std::sort (O(N log N)) 
 * is efficient enough if fast I/O is used.
 */

int main() {
    // Fast I/O is critical for N = 10^6
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    // Using a vector to store the numbers
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    // Sort the array in non-decreasing order
    sort(arr.begin(), arr.end());

    // Print the sorted elements
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << "\n";
    }

    return 0;
}