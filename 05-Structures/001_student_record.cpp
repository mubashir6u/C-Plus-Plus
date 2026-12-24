/*
 * Program : Store and display a student record
 * Concept : struct declaration and dot operator
 *
 * Sample Input:
 *   101 Ali 85.5
 * Sample Output:
 *   Enter roll number, name and marks: 
 *   --- Student Record ---
 *   Roll No : 101
 *   Name    : Ali
 *   Marks   : 85.5
 */

#include <iostream>
#include <string>
using namespace std;

struct Student {
    int rollNo;
    string name;
    float marks;
};

int main() {
    Student s;
    cout << "Enter roll number, name and marks: ";
    cin >> s.rollNo >> s.name >> s.marks;
    cout << "\n--- Student Record ---" << endl;
    cout << "Roll No : " << s.rollNo << endl;
    cout << "Name    : " << s.name << endl;
    cout << "Marks   : " << s.marks << endl;
    return 0;
}
