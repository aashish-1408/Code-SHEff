# [Approval Ratings (APPROVAL)](https://www.codechef.com/problems/APPROVAL)

- **Difficulty Rating**: 915
- **Solved in**: 1 attempt(s)

## Problem Summary
You are given the ratings of 5 judges. To be selected, the average rating of these 5 judges must be at least 7. Since the average is calculated as $\frac{\text{Sum}}{5} \ge 7$, this is equivalent to requiring a total sum of at least 35. You can bribe any judge to change their rating to 10 at the cost of 100 gold coins per bribe. The goal is to find the minimum cost to reach a total sum of at least 35.

## Intuition & Mathematical Observation
1. **Target Sum**: The condition $\frac{\sum A_i}{5} \ge 7$ simplifies to $\sum A_i \ge 35$.
2. **Greedy Strategy**: To minimize the number of bribes (and thus the cost), we should always prioritize bribing the judges with the lowest current ratings. By changing a low rating to 10, we maximize the increase in the total sum per bribe.
3. **Implementation**: 
   - First, calculate the current sum of the 5 ratings.
   - If the sum is already $\ge 35$, the cost is 0.
   - Otherwise, sort the ratings in ascending order.
   - Iterate through the sorted ratings, replacing each with 10 one by one, and update the sum until it reaches 35. Each step represents one bribe (100 coins).

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case. Since the number of judges is fixed at 5, sorting takes constant time ($O(5 \log 5)$), and the loop runs at most 5 times.
- **Space Complexity**: $O(1)$ as we only store a fixed-size array of 5 integers.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * There are 5 judges. To be selected, the average rating must be at least 7.
 * Average = (Sum of ratings) / 5 >= 7
 * This is equivalent to: Sum of ratings >= 35.
 * 
 * Strategy:
 * 1. Calculate the current sum of ratings.
 * 2. If the sum is already >= 35, cost is 0.
 * 3. Otherwise, sort the ratings and bribe the lowest ones first to 
 *    maximize the sum increase per 100 gold coins.
 */

void solve() {
    vector<int> a(5);
    int current_sum = 0;
    for (int i = 0; i < 5; ++i) {
        cin >> a[i];
        current_sum += a[i];
    }

    // Sort ratings to bribe the lowest ones first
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
```