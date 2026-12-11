#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We want to make all elements of array A equal to 0 using the minimum number of operations.
 * An operation consists of choosing a subsequence and subtracting 2^k from all elements in it.
 * 
 * Let the binary representation of an element A[i] be:
 * A[i] = sum_{k=0}^{29} b_{i,k} * 2^k, where b_{i,k} is the k-th bit of A[i].
 * 
 * If we perform an operation with 2^k, we can choose any subset of elements that have 
 * the k-th bit set (or even unset, but that would make them negative, which we don't want).
 * Actually, to minimize operations, for a fixed bit k, we should perform exactly one 
 * operation using 2^k on the set of all elements that have the k-th bit set.
 * 
 * Why? Because if we have multiple elements with the k-th bit set, we can include 
 * all of them in a single subsequence and subtract 2^k from all of them simultaneously.
 * This will flip the k-th bit of all those elements to 0.
 * 
 * Thus, the minimum number of operations is simply the number of distinct bits 
 * that appear at least once across all elements in the array.
 * If an element has the k-th bit set, we must perform an operation with 2^k at some point.
 * By taking the subsequence of all elements that have the k-th bit set, we can clear 
 * that bit for all of them in one go.
 * 
 * The answer is the count of indices k (0 <= k < 30) such that there exists at least 
 * one A[i] where the k-th bit is 1.
 */

void solve() {
    int n;
    cin >> n;
    
    // We use a bitmask or a boolean array to track which bits are present
    // across all numbers in the array.
    int bits_present = 0;
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        bits_present |= a;
    }
    
    // Count how many bits are set in the OR-sum of all elements.
    // This represents all bits that appear at least once in the array.
    int count = 0;
    while (bits_present > 0) {
        if (bits_present & 1) {
            count++;
        }
        bits_present >>= 1;
    }
    
    cout << count << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}