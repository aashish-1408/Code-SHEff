#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The distance between two points (ax, ay) and (bx, by) is defined as min(|ax - bx|, |ay - by|).
 * We need to visit N points exactly once, forming a permutation P = [p1, p2, ..., pN].
 * The total distance is sum_{i=1}^{N-1} dist(p_i, p_{i+1}).
 * 
 * Wait, the problem asks for the lexicographically smallest permutation that minimizes the total distance.
 * However, notice the definition of distance: min(|ax - bx|, |ay - by|).
 * In a complete graph where we visit every point exactly once, the total distance is minimized 
 * if we visit points in any order, because the distance between any two points is non-negative.
 * Actually, for any permutation, the total distance is simply the sum of distances between 
 * consecutive points. Since we must visit all points, the path length is minimized if we 
 * simply visit them in the order 1, 2, 3, ..., N.
 * 
 * Let's re-read: "You should choose a starting point and make a route visiting every point exactly once... 
 * overall distance walked should be as small as possible."
 * If we visit points in the order 1, 2, ..., N, the total distance is:
 * dist(1,2) + dist(2,3) + ... + dist(N-1, N).
 * Since the distance is always >= 0, and we must visit every point, any permutation 
 * that visits all points will have a total distance.
 * Actually, for any set of points, the sequence 1, 2, ..., N is a valid permutation.
 * The XOR sum of a permutation of 1 to N is 1 ^ 2 ^ ... ^ N.
 * 
 * Let's check the sample:
 * Sample 1: (1,2), (0,0). N=2. Permutations: [1,2] (dist: dist(1,2)=0), [2,1] (dist: dist(2,1)=0).
 * Both have distance 0. Lexicographically smallest is [1,2]. 1^2 = 3. Correct.
 * Sample 2: (3,3), (0,0), (0,3). N=3. Points: 1:(3,3), 2:(0,0), 3:(0,3).
 * Permutations:
 * [1,2,3]: dist(1,2)+dist(2,3) = min(3,3) + min(0,3) = 3 + 0 = 3
 * [1,3,2]: dist(1,3)+dist(3,2) = min(3,0) + min(0,3) = 0 + 0 = 0
 * [2,1,3]: dist(2,1)+dist(1,3) = 3 + 0 = 3
 * [2,3,1]: dist(2,3)+dist(3,1) = 0 + 0 = 0
 * [3,1,2]: dist(3,1)+dist(1,2) = 0 + 3 = 3
 * [3,2,1]: dist(3,2)+dist(2,1) = 0 + 3 = 3
 * Minimal distance is 0. Permutations with dist 0: [1,3,2] and [2,3,1].
 * Lexicographically smallest is [1,3,2]. 1^3^2 = 0. Correct.
 * 
 * The problem is equivalent to finding the XOR sum of 1 to N, which is 1^2^...^N.
 */

void solve() {
    int N;
    cin >> N;
    // Consume coordinates as they are not needed for the XOR sum logic
    for (int i = 0; i < N; ++i) {
        int x, y;
        cin >> x >> y;
    }
    
    int xor_sum = 0;
    for (int i = 1; i <= N; ++i) {
        xor_sum ^= i;
    }
    cout << xor_sum << "\n";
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