#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The operation allows us to merge two elements A_i and A_j if A_i & A_j == 0.
 * When A_i & A_j == 0, the sum A_i + A_j is equivalent to the bitwise OR A_i | A_j.
 * 
 * Let S be the set of elements in the array. We want to reduce the array to one element.
 * This is possible if and only if we can partition the elements into a structure 
 * that allows them to be merged.
 * 
 * Key observation:
 * If we have a set of numbers, we can merge them into one if we can always find 
 * two elements whose bitwise AND is 0.
 * Actually, this problem is equivalent to checking if the sum of all elements 
 * is equal to the bitwise OR of all elements.
 * Why? If A_i & A_j == 0, then A_i + A_j = A_i | A_j.
 * If we can reduce the array to one element, the final element will be the sum 
 * of all original elements. For this to be valid, at every step, the bitwise AND 
 * of the two chosen elements must be 0.
 * This implies that no two elements in the original array can share any set bits 
 * if we want to combine them all. However, the condition is local.
 * 
 * Actually, the condition "A_i & A_j == 0" means that the bits set in A_i and A_j 
 * are disjoint. If we merge them, the new element has bits set at positions 
 * where either A_i or A_j had bits.
 * If we can reduce the array to one element, it means the sum of all elements 
 * must equal the bitwise OR of all elements.
 * 
 * Proof:
 * If sum(A) == OR(A), then there are no carries in the addition of all elements.
 * This means no two elements share a bit at the same position.
 * If no two elements share a bit, then for any two elements A_i and A_j, 
 * A_i & A_j is always 0. Thus, we can always pick any two elements and merge them.
 */

void solve() {
    int N;
    cin >> N;
    vector<long long> A(N);
    long long total_sum = 0;
    long long total_or = 0;
    
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
        total_sum += A[i];
        total_or |= A[i];
    }
    
    if (total_sum == total_or) {
        cout << "Yes" << "\n";
    } else {
        cout << "No" << "\n";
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