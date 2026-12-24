/*
 * Program : Show subject details from subject code using switch
 * Concept : switch-case lookup table
 *
 * Sample Input:
 *   2
 * Sample Output:
 *   1. Programming Fundamentals
 *   2. Object Oriented Programming
 *   3. Data Structures
 *   4. Database Systems
 *   Enter subject code: Object Oriented Programming - 3 credit hours, Lab included.
 */

#include <iostream>
using namespace std;

int main() {
    int code;
    cout << "1. Programming Fundamentals" << endl;
    cout << "2. Object Oriented Programming" << endl;
    cout << "3. Data Structures" << endl;
    cout << "4. Database Systems" << endl;
    cout << "Enter subject code: ";
    cin >> code;
    switch (code) {
        case 1: cout << "Programming Fundamentals - 3 credit hours, Lab included." << endl; break;
        case 2: cout << "Object Oriented Programming - 3 credit hours, Lab included." << endl; break;
        case 3: cout << "Data Structures - 3 credit hours, Lab included." << endl; break;
        case 4: cout << "Database Systems - 3 credit hours, Lab included." << endl; break;
        default: cout << "Invalid subject code." << endl;
    }
    return 0;
}
