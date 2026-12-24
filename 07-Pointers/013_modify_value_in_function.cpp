/*
 * Program : Increase salary inside a function using a pointer
 * Concept : Function changes caller's variable through pointer
 *
 * Sample Input:
 *   50000
 * Sample Output:
 *   Enter current salary: Salary after 10% raise = 55000
 */

#include <iostream>
using namespace std;

void giveRaise(double* salary, double percent) {
    *salary = *salary + (*salary * percent / 100);
}

int main() {
    double salary;
    cout << "Enter current salary: ";
    cin >> salary;

    giveRaise(&salary, 10);   // 10 percent raise
    cout << "Salary after 10% raise = " << salary << endl;
    return 0;
}
