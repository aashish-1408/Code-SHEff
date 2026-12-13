#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given 1 <= X < Y <= N and gcd(X, Y) = Y - X.
 * Let g = gcd(X, Y).
 * Then g = Y - X, which implies Y = X + g.
 * Since g = gcd(X, Y), we have g = gcd(X, X + g).
 * By the Euclidean algorithm property, gcd(X, X + g) = gcd(X, g).
 * Thus, g = gcd(X, g).
 * This implies that g must be a divisor of X.
 * 
 * Let X = k * g for some integer k >= 1.
 * Then Y = X + g = k * g + g = (k + 1) * g.
 * The condition Y <= N becomes (k + 1) * g <= N.
 * 
 * For a fixed g, we need to count how many X exist such that 1 <= X < Y <= N
 * and gcd(X, Y) = g.
 * Since X = k * g and Y = (k + 1) * g, the condition gcd(X, Y) = g
 * is equivalent to gcd(k * g, (k + 1) * g) = g, which simplifies to
 * g * gcd(k, k + 1) = g.
 * Since gcd(k, k + 1) is always 1, this condition is always satisfied for any k >= 1.
 * 
 * So for a fixed g, we need to find the number of k such that:
 * 1 <= k * g < (k + 1) * g <= N
 * The condition (k + 1) * g <= N implies k + 1 <= floor(N / g),
 * so k <= floor(N / g) - 1.
 * Since k >= 1, the number of such k is floor(N / g) - 1.
 * 
 * We need to sum this over all possible values of g.
 * Since Y = (k + 1) * g <= N and k >= 1, we have 2 * g <= N, so g <= N / 2.
 * 
 * Total count = sum_{g=1}^{floor(N/2)} (floor(N / g) - 1).
 */

void solve() {
    long long N;
    cin >> N;
    long long count = 0;
    // We need to calculate sum_{g=1}^{N/2} (floor(N/g) - 1)
    // This can be calculated in O(sqrt(N)) using divisor summation technique.
    for (long long l = 1, r; l <= N / 2; l = r + 1) {
        r = N / (N / l);
        if (r > N / 2) r = N / 2;
        count += (r - l + 1) * ((N / l) - 1);
    }
    cout << count << "\n";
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