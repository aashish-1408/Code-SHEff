#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given an integer N and we need to split its digits into two non-empty 
 * subsequences A and B such that (A + B) % 2 == 0.
 * 
 * (A + B) % 2 == 0 is equivalent to saying that A and B have the same parity.
 * The parity of an integer is determined solely by its last digit.
 * 
 * Let the digits of N be d_1, d_2, ..., d_k.
 * We want to partition these digits into two sets S_A and S_B such that 
 * the number formed by S_A and the number formed by S_B have the same parity.
 * 
 * The parity of a number is the parity of its last digit.
 * If we can pick a digit 'd' to be the last digit of A and a digit 'e' to be the 
 * last digit of B, then A and B have the same parity if d % 2 == e % 2.
 * 
 * If N contains at least one odd digit and at least one even digit, we can 
 * always assign one odd digit to be the last digit of A and one even digit 
 * to be the last digit of B? No, that would make them different.
 * 
 * Actually, if we have at least two odd digits, we can make both A and B end in 
 * an odd digit (parity 1 + 1 = 0 mod 2).
 * If we have at least one odd digit and at least one even digit, we can make 
 * both A and B end in an even digit (parity 0 + 0 = 0 mod 2).
 * 
 * The only case where we cannot make (A + B) even is if we cannot form two 
 * numbers of the same parity.
 * Looking at the last digit of N:
 * - If the last digit is odd, we need another odd digit elsewhere to make 
 *   both A and B end in an odd digit.
 * - If the last digit is even, we need another even digit elsewhere to make 
 *   both A and B end in an even digit.
 * 
 * Essentially, if there is at least one odd digit other than the last digit, 
 * or at least one even digit other than the last digit, we can succeed.
 * This is equivalent to saying: if there are at least two odd digits in total, 
 * OR at least one odd and one even digit, we can succeed.
 * 
 * The only failing case is when all digits except the last one are the same 
 * parity as the last one, and we can't split them to satisfy the condition.
 * Actually, simpler: If the last digit is odd, we need another odd digit to 
 * make both ends odd. If the last digit is even, we need another even digit 
 * to make both ends even.
 */

void solve() {
    string s;
    cin >> s;
    int n = s.length();
    int last_digit = s[n - 1] - '0';
    
    bool found = false;
    for (int i = 0; i < n - 1; ++i) {
        int digit = s[i] - '0';
        if (digit % 2 == last_digit % 2) {
            found = true;
            break;
        }
    }
    
    if (found) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }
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