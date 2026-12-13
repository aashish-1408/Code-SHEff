#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The problem asks for the length of the longest common pattern between two strings.
 * This is equivalent to finding the sum of min(count(char, A), count(char, B)) 
 * for every character present in the set of alphanumeric characters.
 * 
 * Constraints:
 * T <= 100
 * |A|, |B| <= 10000
 * Characters: 'a'-'z', 'A'-'Z', '0'-'9' (Total 62 possible characters)
 * 
 * Approach:
 * 1. Use frequency arrays (or maps) to store the count of each character in string A and string B.
 * 2. Since the character set is small (62), we can map these to indices 0-61.
 * 3. Iterate through all possible characters and sum up the minimum of their counts in both strings.
 * 
 * Time Complexity: O(T * (|A| + |B|))
 * Space Complexity: O(1) (fixed size frequency arrays of size 128)
 */

int get_index(char c) {
    if (c >= 'a' && c <= 'z') return c - 'a';
    if (c >= 'A' && c <= 'Z') return c - 'A' + 26;
    if (c >= '0' && c <= '9') return c - '0' + 52;
    return -1;
}

void solve() {
    string a, b;
    cin >> a >> b;

    int countA[62] = {0};
    int countB[62] = {0};

    for (char c : a) {
        int idx = get_index(c);
        if (idx != -1) countA[idx]++;
    }

    for (char c : b) {
        int idx = get_index(c);
        if (idx != -1) countB[idx]++;
    }

    long long common_count = 0;
    for (int i = 0; i < 62; ++i) {
        common_count += min(countA[i], countB[i]);
    }

    cout << common_count << "\n";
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