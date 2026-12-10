#include <iostream>
#include <cmath>

using namespace std;

/**
 * Problem Analysis:
 * The life cycle of a single Bit:
 * 0-2 ms: Bit
 * 2-10 ms: Nibble (2+8)
 * 10-26 ms: Byte (2+8+16)
 * At 26 ms, the Byte splits into 2 Bits.
 * 
 * Since we start with 1 Bit at t=0, at every 26ms interval, 
 * the population doubles.
 * 
 * For any time N, we look at N-1.
 * Let time = N - 1.
 * The number of full 26ms cycles is cycle_idx = time / 26.
 * The population multiplier is 2^cycle_idx.
 * The remainder T = time % 26 determines the state:
 * 0 <= T < 2: Bit
 * 2 <= T < 10: Nibble
 * 10 <= T < 26: Byte
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    
    // The state immediately before time N is the state at time N-1.
    int time = N - 1;
    
    int cycle_idx = time / 26;
    int T = time % 26;
    
    // Calculate 2^cycle_idx. Since N <= 1600, cycle_idx <= 61.
    // 1LL << 61 fits in a signed 64-bit integer.
    long long count = 1LL << cycle_idx;
    
    long long bits = 0, nibbles = 0, bytes = 0;
    
    if (T < 2) {
        bits = count;
    } else if (T < 10) {
        nibbles = count;
    } else {
        bytes = count;
    }
    
    cout << bits << " " << nibbles << " " << bytes << "\n";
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