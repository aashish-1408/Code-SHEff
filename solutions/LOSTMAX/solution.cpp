#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given N+1 numbers in total. One of these numbers is N itself, 
 * and the other N numbers are the elements of the set.
 * We need to find the maximum of the N numbers.
 * 
 * Strategy:
 * 1. Read the entire line of N+1 numbers.
 * 2. Store them in a vector or array.
 * 3. Since there are N+1 numbers, and one of them is N, we need to identify 
 *    which one is N. However, if there are multiple occurrences of the value N,
 *    we only remove one instance of N from the set of N+1 numbers.
 * 4. The remaining N numbers are the ones we need to find the maximum of.
 * 5. A simple way to do this:
 *    - Read all N+1 numbers into a list.
 *    - Find the value N (the count of elements).
 *    - Remove exactly one instance of the value N from the list.
 *    - Find the maximum of the remaining elements.
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        string line;
        getline(cin >> ws, line);
        stringstream ss(line);
        
        vector<long long> nums;
        long long val;
        while (ss >> val) {
            nums.push_back(val);
        }

        // The number of elements in the set is N = nums.size() - 1
        long long N = (long long)nums.size() - 1;
        
        bool removed = false;
        long long max_val = -1;
        
        for (long long x : nums) {
            if (!removed && x == N) {
                removed = true;
                continue;
            }
            if (x > max_val) {
                max_val = x;
            }
        }
        
        cout << max_val << "\n";
    }

    return 0;
}