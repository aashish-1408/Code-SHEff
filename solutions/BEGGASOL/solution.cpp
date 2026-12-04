#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We start at car 1 with f[1] gasoline.
 * As we move, we consume 1 unit of gasoline per unit distance.
 * When we reach position i (where car i is located), we add f[i] to our current gasoline.
 * The total distance is the sum of all gasoline collected, because we stop only when
 * gasoline reaches 0. Since the track is circular and we can potentially travel 
 * more than N units, we keep adding gasoline as we pass cars.
 * 
 * However, the problem states there are N cars at positions 0, 1, ..., N-1.
 * Once we pass all N cars, we just consume the remaining gasoline.
 * 
 * Algorithm:
 * 1. Start with current_gas = f[0].
 * 2. Total distance = 0.
 * 3. Iterate through positions 0 to N-1.
 * 4. At each position i, if we have gas, we move 1 unit, decrement gas, 
 *    and if we are at a position where a car exists, add its gas.
 * 5. Actually, a simpler way:
 *    We have f[0] gas at start. We can travel at least f[0] distance.
 *    As we travel, if we reach car i, we add f[i] to our total potential distance.
 *    The total distance is simply the sum of all gasoline collected, 
 *    capped by the fact that we can only collect gas from car i if we 
 *    actually reach it.
 */

void solve() {
    int N;
    cin >> N;
    vector<long long> f(N);
    for (int i = 0; i < N; ++i) {
        cin >> f[i];
    }

    long long current_gas = f[0];
    long long total_distance = 0;
    
    // We are at car 0. We have f[0] gas.
    // We move unit by unit.
    for (int i = 0; i < N; ++i) {
        if (current_gas > 0) {
            current_gas--;
            total_distance++;
            if (i + 1 < N) {
                current_gas += f[i + 1];
            }
        } else {
            break;
        }
    }
    
    // After passing all cars, if we still have gas, we travel that distance.
    total_distance += current_gas;
    
    cout << total_distance << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}