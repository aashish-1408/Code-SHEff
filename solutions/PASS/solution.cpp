#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef takes 5 exams.
 * Condition 1: At least 2 exams with score >= 60.
 * Condition 2: At least 4 exams with score >= 30.
 * 
 * We need to count how many exams satisfy each condition and check if both are met.
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1) as we only store a fixed number of variables.
 */

void solve() {
    int scores[5];
    int count60 = 0;
    int count30 = 0;

    for (int i = 0; i < 5; ++i) {
        cin >> scores[i];
        if (scores[i] >= 60) {
            count60++;
        }
        if (scores[i] >= 30) {
            count30++;
        }
    }

    if (count60 >= 2 && count30 >= 4) {
        cout << "Pass" << "\n";
    } else {
        cout << "Fail" << "\n";
    }
}

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}