#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    int first_a = -1, last_a = -1;
    int first_b = -1, last_b = -1;
    int count_a = 0, count_b = 0;

    for (int i = 0; i < n; ++i) {
        if (s[i] == 'a') {
            if (first_a == -1) first_a = i;
            last_a = i;
            count_a++;
        } else {
            if (first_b == -1) first_b = i;
            last_b = i;
            count_b++;
        }
    }

    int ans = max(count_a, count_b);
    if (first_a != -1 && last_a != -1) {
        // Subsequence from first 'a' to last 'a' contains all 'a's and all 'b's between them
        int count_b_in_range = 0;
        for(int i = first_a; i <= last_a; ++i) if(s[i] == 'b') count_b_in_range++;
        ans = max(ans, count_a + count_b_in_range);
    }
    if (first_b != -1 && last_b != -1) {
        int count_a_in_range = 0;
        for(int i = first_b; i <= last_b; ++i) if(s[i] == 'a') count_a_in_range++;
        ans = max(ans, count_b + count_a_in_range);
    }

    cout << ans << "\n";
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