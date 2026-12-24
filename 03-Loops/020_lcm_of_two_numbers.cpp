/*
 * Program : Find LCM of two numbers
 * Concept : Loop searching for common multiple
 *
 * Sample Input:
 *   12 18
 * Sample Output:
 *   Enter two numbers: LCM of 12 and 18 = 36
 */

#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    int lcm = (a > b) ? a : b;
    while (lcm % a != 0 || lcm % b != 0) {
        lcm++;
    }
    cout << "LCM of " << a << " and " << b << " = " << lcm << endl;
    return 0;
}
