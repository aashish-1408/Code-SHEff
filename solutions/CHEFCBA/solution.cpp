#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given four integers a, b, c, d. We need to check if they can form a proportion.
 * A proportion x : y = z : w is equivalent to x * w = y * z.
 * Since we can shuffle the numbers, we can sort the array and check all possible
 * permutations, or more simply, check if any combination of two numbers' product
 * equals the product of the remaining two.
 * 
 * Given the small constraints (1 <= a, b, c, d <= 1000), sorting the array
 * and checking the condition (arr[0] * arr[3] == arr[1] * arr[2]) is sufficient.
 * If we sort the four numbers as s[0] <= s[1] <= s[2] <= s[3], the only way
 * they can form a proportion is if s[0] * s[3] == s[1] * s[2].
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<long long> arr(4);
    if (!(cin >> arr[0] >> arr[1] >> arr[2] >> arr[3])) return 0;

    // Sort the array to easily check the proportion condition
    sort(arr.begin(), arr.end());

    // After sorting, the only possible proportion is arr[0]/arr[1] = arr[2]/arr[3]
    // which is equivalent to arr[0] * arr[3] == arr[1] * arr[2]
    if (arr[0] * arr[3] == arr[1] * arr[2]) {
        cout << "Possible" << "\n";
    } else {
        cout << "Impossible" << "\n";
    }

    return 0;
}