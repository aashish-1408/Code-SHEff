#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to check if all '1's in a string form a single non-empty segment.
 * 
 * Logic:
 * 1. Find the first occurrence of '1'. If no '1' exists, output "NO".
 * 2. Find the last occurrence of '1'.
 * 3. Iterate through the substring from the first '1' to the last '1'.
 * 4. If any '0' is found within this range, the '1's are not contiguous, so output "NO".
 * 5. If no '0' is found in that range, output "YES".
 * 
 * Time Complexity: O(|S|) per test case.
 * Space Complexity: O(|S|) to store the string.
 */

void solve() {
    string s;
    cin >> s;

    int first = -1;
    int last = -1;

    // Find the first and last index of '1'
    for (int i = 0; i < (int)s.length(); ++i) {
        if (s[i] == '1') {
            if (first == -1) {
                first = i;
            }
            last = i;
        }
    }

    // If no '1' was found, the segment is empty
    if (first == -1) {
        cout << "NO" << "\n";
        return;
    }

    // Check if there are any '0's between the first and last '1'
    bool possible = true;
    for (int i = first; i <= last; ++i) {
        if (s[i] == '0') {
            possible = false;
            break;
        }
    }

    if (possible) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}