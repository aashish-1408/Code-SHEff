#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have two binary strings A and B of length N. We can rearrange them.
 * We want to maximize the XOR sum.
 * Let A have 'a1' ones and 'a0' zeros.
 * Let B have 'b1' ones and 'b0' zeros.
 * 
 * The XOR of two bits is 1 if they are different (0,1 or 1,0) and 0 if they are same (0,0 or 1,1).
 * To maximize the XOR sum, we want as many 1s as possible at the most significant positions.
 * 
 * We have:
 * - 'a1' ones and 'a0' zeros in A.
 * - 'b1' ones and 'b0' zeros in B.
 * 
 * We can pair:
 * - A '1' from A with a '0' from B (results in 1)
 * - A '0' from A with a '1' from B (results in 1)
 * - A '1' from A with a '1' from B (results in 0)
 * - A '0' from A with a '0' from B (results in 0)
 * 
 * Total number of 1s we can form is the number of pairs (1,0) or (0,1).
 * Number of (1,0) pairs = min(a1, b0)
 * Number of (0,1) pairs = min(a0, b1)
 * Total number of 1s = min(a1, b0) + min(a0, b1)
 * 
 * Since we want to maximize the value, we place all these 1s at the beginning 
 * (most significant positions) and the remaining positions will be 0.
 */

void solve() {
    string A, B;
    cin >> A >> B;
    int n = A.length();
    
    int a1 = 0, a0 = 0;
    for (char c : A) {
        if (c == '1') a1++;
        else a0++;
    }
    
    int b1 = 0, b0 = 0;
    for (char c : B) {
        if (c == '1') b1++;
        else b0++;
    }
    
    int ones_count = min(a1, b0) + min(a0, b1);
    
    string res = "";
    for (int i = 0; i < ones_count; ++i) {
        res += '1';
    }
    for (int i = 0; i < n - ones_count; ++i) {
        res += '0';
    }
    
    cout << res << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}