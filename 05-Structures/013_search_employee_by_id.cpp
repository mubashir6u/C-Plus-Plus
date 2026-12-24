/*
 * Program : Search an employee by ID
 * Concept : linear search in array of structures
 *
 * Sample Input:
 *   3
 *   501 Sara 90000
 *   502 Ahmed 75000
 *   503 Fatima 110000
 *   502
 * Sample Output:
 *   How many employees? Enter id, name and salary of employee 1: Enter id, name and salary of employee 2: Enter id, name and salary of employee 3: Enter ID to search: Found: Ahmed, Salary = 75000
 */

#include <iostream>
#include <string>
using namespace std;

struct Employee {
    int id;
    string name;
    double salary;
};

int main() {
    int n;
    cout << "How many employees? ";
    cin >> n;
    Employee employees[50];
    for (int i = 0; i < n; i++) {
        cout << "Enter id, name and salary of employee " << i + 1 << ": ";
        cin >> employees[i].id >> employees[i].name >> employees[i].salary;
    }
    int searchId;
    cout << "Enter ID to search: ";
    cin >> searchId;

    bool found = false;
    for (int i = 0; i < n; i++) {
        if (employees[i].id == searchId) {
            cout << "Found: " << employees[i].name
                 << ", Salary = " << employees[i].salary << endl;
            found = true;
        }
    }
    if (!found) {
        cout << "Employee with ID " << searchId << " not found." << endl;
    }
    return 0;
}
