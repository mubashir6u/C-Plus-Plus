/*
 * Program : Pointers to int, float and char variables
 * Concept : Pointer type must match the variable type
 *
 * Sample Input:
 *   25 3.5 A
 * Sample Output:
 *   Enter age, GPA and grade: Age   : 25
 *   GPA   : 3.5
 *   Grade : A
 */

#include <iostream>
using namespace std;

int main() {
    int age;
    float gpa;
    char grade;

    cout << "Enter age, GPA and grade: ";
    cin >> age >> gpa >> grade;

    int* agePtr = &age;
    float* gpaPtr = &gpa;
    char* gradePtr = &grade;

    cout << "Age   : " << *agePtr << endl;
    cout << "GPA   : " << *gpaPtr << endl;
    cout << "Grade : " << *gradePtr << endl;
    return 0;
}
