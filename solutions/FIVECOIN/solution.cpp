#include <iostream>

/**
 * Problem Analysis:
 * We need to pay N rupees using at most one 5-rupee coin and unlimited 1-rupee coins.
 * To minimize the number of coins:
 * 1. If N >= 5, we use the 5-rupee coin once. The remaining amount (N - 5) 
 *    must be paid using 1-rupee coins. Total coins = 1 + (N - 5).
 * 2. If N < 5, we cannot use the 5-rupee coin. Total coins = N.
 * 
 * Input Format Correction:
 * The problem provides a single integer N, not a number of test cases T.
 */

int main() {
    // Fast I/O
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int N;
    if (std::cin >> N) {
        if (N >= 5) {
            // Use one 5-rupee coin and (N-5) 1-rupee coins
            std::cout << 1 + (N - 5) << std::endl;
        } else {
            // Use only 1-rupee coins
            std::cout << N << std::endl;
        }
    }

    return 0;
}