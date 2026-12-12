#include <iostream>
#include <vector>
#include <algorithm>
#include <map>

using namespace std;

void solve() {
    int N;
    if (!(cin >> N)) return;
    vector<int> A(N), B(N);
    map<int, int> counts;
    for (int i = 0; i < N; ++i) { cin >> A[i]; counts[A[i]]++; }
    for (int i = 0; i < N; ++i) { cin >> B[i]; counts[B[i]]++; }

    int global_min = counts.begin()->first;
    for (auto const& [val, count] : counts) {
        if (count % 2 != 0) {
            cout << -1 << "\n";
            return;
        }
    }

    map<int, int> countA, countB;
    for (int x : A) countA[x]++;
    for (int x : B) countB[x]++;

    vector<int> listA, listB;
    for (auto const& [val, count] : countA) {
        int diff = count - (counts[val] / 2);
        if (diff > 0) {
            for (int i = 0; i < diff; ++i) listA.push_back(val);
        }
    }
    for (auto const& [val, count] : countB) {
        int diff = count - (counts[val] / 2);
        if (diff > 0) {
            for (int i = 0; i < diff; ++i) listB.push_back(val);
        }
    }

    sort(listA.begin(), listA.end());
    sort(listB.rbegin(), listB.rend());

    long long ans = 0;
    for (size_t i = 0; i < listA.size(); ++i) {
        ans += min((long long)2 * global_min, (long long)min(listA[i], listB[i]));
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