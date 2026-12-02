#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We start with 0 memory allocated.
 * For each test file i with memory requirement M_i:
 * - If M_i > current_allocated_memory, we allocate (M_i - current_allocated_memory).
 * - If M_i <= current_allocated_memory, we deallocate (current_allocated_memory - M_i).
 * 
 * The problem asks for the total memory *allocated* throughout the process.
 * Deallocations do not count towards the total memory allocated.
 * 
 * Let current_allocated be 'curr'. Initially curr = 0.
 * For each M_i:
 * If M_i > curr:
 *    total_allocated += (M_i - curr)
 *    curr = M_i
 * Else:
 *    curr = M_i
 * 
 * This simplifies to: total_allocated += max(0LL, M_i - curr)
 * Since M_i can be up to 10^9 and N up to 10^5, the total sum can exceed 2^31-1.
 * We must use long long for the total sum.
 */

void solve() {
    int n;
    if (!(cin >> n)) return;
    
    long long total_allocated = 0;
    long long current_memory = 0;
    
    for (int i = 0; i < n; ++i) {
        long long m;
        cin >> m;
        if (m > current_memory) {
            total_allocated += (m - current_memory);
        }
        current_memory = m;
    }
    
    cout << total_allocated << "\n";
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}