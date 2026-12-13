#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The constraints are L, R <= 10^5.
 * Since T <= 100, we can precompute all palindromic numbers up to 10^5.
 * A number is palindromic if it reads the same forwards and backwards.
 * We can iterate from 1 to 100,000, check if each number is a palindrome,
 * and store them in a list or use a prefix sum array for O(1) range queries.
 */

const int MAX = 100000;
long long prefix_sum[MAX + 1];

bool isPalindrome(int n) {
    int original = n;
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + (n % 10);
        n /= 10;
    }
    return original == reversed;
}

void precompute() {
    prefix_sum[0] = 0;
    for (int i = 1; i <= MAX; ++i) {
        if (isPalindrome(i)) {
            prefix_sum[i] = prefix_sum[i - 1] + i;
        } else {
            prefix_sum[i] = prefix_sum[i - 1];
        }
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // Precompute sums of palindromic numbers
    precompute();

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int L, R;
        cin >> L >> R;
        
        // The sum of palindromic numbers in [L, R] is prefix_sum[R] - prefix_sum[L-1]
        // Ensure L is at least 1 as per constraints
        long long result = prefix_sum[R] - prefix_sum[L - 1];
        cout << result << "\n";
    }

    return 0;
}