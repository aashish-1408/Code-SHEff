#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has N notes of Rs. 2000.
 * Total amount = N * 2000.
 * We need to find how many Rs. 500 notes are equivalent to this total amount.
 * Let X be the number of Rs. 500 notes.
 * X * 500 = N * 2000
 * X = (N * 2000) / 500
 * X = N * 4
 * 
 * Constraints: 1 <= N <= 100.
 * The result will be at most 400, which fits in a standard integer.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    // The problem description implies a single integer input per test case,
    // but standard competitive programming practice handles potential test case counts.
    // Given the problem description format, we read N directly.
    if (cin >> N) {
        long long result = (long long)N * 4;
        cout << result << "\n";
    }

    return 0;
}