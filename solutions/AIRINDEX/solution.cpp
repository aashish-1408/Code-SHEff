#include <iostream>

using namespace std;

/**
 * Problem: AIRINDEX
 * The condition is that the AQI (X) must be strictly below 100.
 * If X < 100, output YES.
 * Otherwise, output NO.
 * 
 * Debugging Note: The problem description does not mention multiple test cases (T).
 * Reading for T when it is not provided causes the program to wait for input 
 * or fail to read X correctly.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int X;
    // Read the single input X directly
    if (cin >> X) {
        if (X < 100) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }

    return 0;
}