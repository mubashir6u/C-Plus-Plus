/*
 * Program : Simple interest using default arguments
 * Concept : Default parameter values
 *
 * Sample Output:
 *   Interest on 10000 (default rate/time) = 1000
 *   Interest on 10000 at 8% for 1 year    = 800
 *   Interest on 10000 at 8% for 3 years   = 2400
 */

#include <iostream>
using namespace std;

double simpleInterest(double principal, double rate = 10, double time = 1) {
    return (principal * rate * time) / 100;
}

int main() {
    cout << "Interest on 10000 (default rate/time) = "
         << simpleInterest(10000) << endl;
    cout << "Interest on 10000 at 8% for 1 year    = "
         << simpleInterest(10000, 8) << endl;
    cout << "Interest on 10000 at 8% for 3 years   = "
         << simpleInterest(10000, 8, 3) << endl;
    return 0;
}
