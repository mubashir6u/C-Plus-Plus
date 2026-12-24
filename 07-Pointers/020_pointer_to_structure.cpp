/*
 * Program : Access structure members through a pointer
 * Concept : Arrow operator (->) with pointer to struct
 *
 * Sample Input:
 *   Ali 101 88.5
 * Sample Output:
 *   Enter name, roll number and marks: Name        : Ali
 *   Roll number : 101
 *   Marks       : 88.5
 *   Marks after grace: 93.5
 */

#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int rollNumber;
    double marks;
};

int main() {
    Student student;
    cout << "Enter name, roll number and marks: ";
    cin >> student.name >> student.rollNumber >> student.marks;

    Student* ptr = &student;
    cout << "Name        : " << ptr->name << endl;
    cout << "Roll number : " << ptr->rollNumber << endl;
    cout << "Marks       : " << ptr->marks << endl;

    ptr->marks += 5;   // grace marks through pointer
    cout << "Marks after grace: " << student.marks << endl;
    return 0;
}
