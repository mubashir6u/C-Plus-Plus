/*
 * Program : Show vehicle category from vehicle code using switch
 * Concept : switch-case lookup with toll fee
 *
 * Sample Input:
 *   3
 * Sample Output:
 *   1. Motorcycle
 *   2. Car
 *   3. Bus
 *   4. Truck
 *   Enter vehicle code: Bus - Toll fee: Rs. 300
 */

#include <iostream>
using namespace std;

int main() {
    int code;
    cout << "1. Motorcycle" << endl;
    cout << "2. Car" << endl;
    cout << "3. Bus" << endl;
    cout << "4. Truck" << endl;
    cout << "Enter vehicle code: ";
    cin >> code;
    switch (code) {
        case 1: cout << "Motorcycle - Toll fee: Rs. 50" << endl; break;
        case 2: cout << "Car - Toll fee: Rs. 100" << endl; break;
        case 3: cout << "Bus - Toll fee: Rs. 300" << endl; break;
        case 4: cout << "Truck - Toll fee: Rs. 500" << endl; break;
        default: cout << "Invalid vehicle code." << endl;
    }
    return 0;
}
