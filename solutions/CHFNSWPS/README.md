# [Chefina and Swaps (CHFNSWPS)](https://www.codechef.com/problems/CHFNSWPS)

- **Difficulty Rating**: -1
- **Solved in**: 3 attempt(s)

## Problem Summary
Given two arrays $A$ and $B$ of size $N$, we want to make both arrays identical by performing swap operations. In one operation, we can pick an element from $A$ and an element from $B$ and swap them. The cost of swapping two elements $x$ and $y$ is $\min(x, y)$. We need to find the minimum cost to make the multisets of $A$ and $B$ equal, or return -1 if it is impossible.

## Intuition & Mathematical Observation
1. **Feasibility Check**: For the two arrays to be made identical, the total frequency of every distinct element across both arrays must be even. If any element appears an odd number of times in total, it is impossible to balance the arrays; hence, output -1.
2. **Identifying Discrepancies**: We calculate the frequency of each element in $A$ and $B$. Let $countA[x]$ and $countB[x]$ be the frequencies. The target frequency for any element $x$ in both arrays is $total\_count[x] / 2$.
3. **Greedy Strategy**:
   - Identify elements that are "excess" in $A$ (i.e., $countA[x] > target$) and "excess" in $B$ (i.e., $countB[x] > target$).
   - To swap an excess element $x$ from $A$ with an excess element $y$ from $B$, the cost is $\min(x, y)$.
   - However, we can also use the global minimum element ($min\_val$) found in either array to perform a swap. Instead of swapping $x$ and $y$ directly, we could swap $x$ with $min\_val$ and then $y$ with $min\_val$. The cost effectively becomes $\min(x, y, 2 \times min\_val)$.
4. **Implementation**:
   - Collect all excess elements from $A$ into `listA` (sorted ascending) and from $B$ into `listB` (sorted descending).
   - Pair them up and calculate the cost using $\min(listA[i], listB[i], 2 \times global\_min)$.

## Complexity Analysis
- **Time Complexity**: $O(N \log N)$ due to the sorting of the excess elements. The frequency counting and map traversals take $O(N \log N)$ or $O(N)$ depending on the map implementation.
- **Space Complexity**: $O(N)$ to store the frequency maps and the lists of excess elements.

## Solution Code

```cpp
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

    // Global minimum element across both arrays
    int global_min = counts.begin()->first;
    
    // Check if total frequency of each element is even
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

    // Sort to pair smallest available from one side with largest from other
    sort(listA.begin(), listA.end());
    sort(listB.rbegin(), listB.rend());

    long long ans = 0;
    for (size_t i = 0; i < listA.size(); ++i) {
        // Cost is min of swapping directly or using the global minimum twice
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
```