#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * There are 5 judges. To be selected, the average rating must be at least 7.
 * Average = (Sum of ratings) / 5 >= 7
 * This is equivalent to: Sum of ratings >= 35.
 * 
 * We want to minimize the number of bribes. Each bribe costs 100 gold coins
 * and changes a judge's rating to 10.
 * 
 * Strategy:
 * 1. Calculate the current sum of ratings.
 * 2. If the sum is already >= 35, cost is 0.
 * 3. Otherwise, we need to increase the sum. Each bribe increases the rating
 *    of a judge to 10. To minimize bribes, we should pick judges with the 
 *    lowest ratings and change them to 10. However, since we just need to 
 *    reach a sum of 35, we can simply iterate through the number of bribes 
 *    (0 to 5) and check if the condition is met.
 */

void solve() {
    vector<int> a(5);
    int current_sum = 0;
    for (int i = 0; i < 5; ++i) {
        cin >> a[i];
        current_sum += a[i];
    }

    // Sort ratings to bribe the lowest ones first if needed
    sort(a.begin(), a.end());

    int bribes = 0;
    int temp_sum = current_sum;
    
    // Check if current sum is already sufficient
    if (temp_sum >= 35) {
        cout << 0 << "\n";
        return;
    }

    // Try bribing 1 to 5 judges
    for (int i = 0; i < 5; ++i) {
        // Bribing the judge with the lowest rating (a[i])
        // The rating becomes 10, so we add (10 - a[i]) to the sum
        temp_sum += (10 - a[i]);
        bribes++;
        
        if (temp_sum >= 35) {
            cout << bribes * 100 << "\n";
            return;
        }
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