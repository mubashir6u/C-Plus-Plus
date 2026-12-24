/*
 * Program : Add two complex numbers
 * Concept : struct for real and imaginary parts
 *
 * Sample Input:
 *   3 4 5 -2
 * Sample Output:
 *   Enter first complex number (real imag): Enter second complex number (real imag): Sum = 8 + 2i
 */

#include <iostream>
using namespace std;

struct Complex {
    double real;
    double imag;
};

int main() {
    Complex c1, c2, sum;
    cout << "Enter first complex number (real imag): ";
    cin >> c1.real >> c1.imag;
    cout << "Enter second complex number (real imag): ";
    cin >> c2.real >> c2.imag;

    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    cout << "Sum = " << sum.real;
    if (sum.imag >= 0) {
        cout << " + " << sum.imag << "i" << endl;
    } else {
        cout << " - " << -sum.imag << "i" << endl;
    }
    return 0;
}
