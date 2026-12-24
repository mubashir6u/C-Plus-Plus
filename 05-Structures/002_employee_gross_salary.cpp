/*
 * Program : Employee record with gross salary
 * Concept : struct members used in calculation
 *
 * Sample Input:
 *   501 Sara 80000 12000
 * Sample Output:
 *   Enter id, name, basic salary and allowance: 
 *   Employee : Sara (ID 501)
 *   Gross salary = 92000
 */

#include <iostream>
#include <string>
using namespace std;

struct Employee {
    int id;
    string name;
    double basicSalary;
    double allowance;
};

int main() {
    Employee e;
    cout << "Enter id, name, basic salary and allowance: ";
    cin >> e.id >> e.name >> e.basicSalary >> e.allowance;
    double gross = e.basicSalary + e.allowance;
    cout << "\nEmployee : " << e.name << " (ID " << e.id << ")" << endl;
    cout << "Gross salary = " << gross << endl;
    return 0;
}
