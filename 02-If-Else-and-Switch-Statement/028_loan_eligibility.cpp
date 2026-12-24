/*
 * Program : Check loan eligibility from age and salary
 * Concept : Multiple conditions with && operator
 *
 * Sample Input:
 *   30 120000
 * Sample Output:
 *   Enter age and monthly salary: You are eligible for a loan.
 *   Maximum loan amount: Rs. 2.4e+06
 */

#include <iostream>
using namespace std;

int main() {
    int age;
    double monthlySalary;
    cout << "Enter age and monthly salary: ";
    cin >> age >> monthlySalary;
    if (age >= 21 && age <= 60 && monthlySalary >= 50000) {
        cout << "You are eligible for a loan." << endl;
        cout << "Maximum loan amount: Rs. " << monthlySalary * 20 << endl;
    } else {
        cout << "Sorry, you are not eligible for a loan." << endl;
    }
    return 0;
}
