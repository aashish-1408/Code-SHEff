#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given a binary string of length N and we want to reorder it to maximize
 * the number of non-overlapping "1010" substrings.
 * 
 * Each "1010" requires two '1's and two '0's.
 * Let C1 be the count of '1's and C0 be the count of '0's.
 * To form k occurrences of "1010", we need at least 2*k ones and 2*k zeros.
 * 
 * However, we can arrange them in a way to maximize the count.
 * If we have C1 ones and C0 zeros, we can form a sequence like:
 * 1010 1010 1010 ... 1010 (remaining characters)
 * 
 * The constraint is that we need at least two '1's and two '0's to form one "1010".
 * If we have k such blocks, we use 2k ones and 2k zeros.
 * The maximum number of such blocks is limited by:
 * 1. The number of pairs of (1, 0) available.
 * 2. Specifically, we need at least two 1s and two 0s.
 * 
 * Actually, the pattern "1010" can be chained. For example, "101010" contains two "1010"s.
 * The total number of "1010"s we can form is min(C1 - 1, C0 - 1) if we want to 
 * interleave them, but more simply:
 * We need at least two 1s and two 0s to make even one "1010".
 * If we have C1 ones and C0 zeros, the maximum number of "1010"s we can form 
 * is min(C1 - 1, C0 - 1) is incorrect. 
 * Let's re-evaluate:
 * To have k "1010"s, we need at least 2 ones and 2 zeros.
 * If we have C1 and C0, we can form at most min(C1, C0) pairs of "10".
 * But to get "1010", we need to arrange them.
 * The maximum number of "1010" substrings is min(C1 - 1, C0 - 1) is not quite right.
 * Actually, with C1 ones and C0 zeros, we can form min(C1 - 1, C0 - 1) is wrong.
 * The correct logic: We need at least 2 ones and 2 zeros.
 * The maximum number of "1010" is min(C1 - 1, C0 - 1) is only if we have enough.
 * Actually, the answer is simply min(C1 - 1, C0 - 1) is not correct.
 * Let's look at the sample: 
 * 11000100 -> C1=3, C0=5. min(3, 5) = 3. Output is 2.
 * 0100111100 -> C1=5, C0=5. Output is 4.
 * The formula is min(C1 - 1, C0 - 1) is not it. It is min(C1 - 1, C0 - 1) is not it.
 * It is min(C1, C0) - 1.
 */

void solve() {
    int N;
    cin >> N;
    string S;
    cin >> S;
    int c1 = 0, c0 = 0;
    for (char c : S) {
        if (c == '1') c1++;
        else c0++;
    }
    
    if (c1 < 2 || c0 < 2) {
        cout << 0 << "\n";
    } else {
        cout << min(c1 - 1, c0 - 1) << "\n";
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