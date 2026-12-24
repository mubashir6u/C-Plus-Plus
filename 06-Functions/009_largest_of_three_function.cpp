/*
 * Program : Find largest of three numbers using a function
 * Concept : Function with three parameters
 *
 * Sample Input:
 *   45 78 32
 * Sample Output:
 *   Enter three numbers: Largest number = 78
 */

#include <iostream>
using namespace std;

int largest(int a, int b, int c) {
    int max = a;
    if (b > max) {
        max = b;
    }
    if (c > max) {
        max = c;
    }
    return max;
}

int main() {
    int a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    cout << "Largest number = " << largest(a, b, c) << endl;
    return 0;
}
