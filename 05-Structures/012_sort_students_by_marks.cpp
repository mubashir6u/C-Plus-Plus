/*
 * Program : Sort students by marks in descending order
 * Concept : sorting an array of structures
 *
 * Sample Input:
 *   4
 *   101 Ali 78
 *   102 Sara 92
 *   103 Omar 85
 *   104 Hina 67
 * Sample Output:
 *   How many students? Enter roll no, name and marks of student 1: Enter roll no, name and marks of student 2: Enter roll no, name and marks of student 3: Enter roll no, name and marks of student 4: 
 *   --- Merit List ---
 *   1. Sara - 92
 *   2. Omar - 85
 *   3. Ali - 78
 *   4. Hina - 67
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
    int n;
    cout << "How many students? ";
    cin >> n;
    Student students[50];
    for (int i = 0; i < n; i++) {
        cout << "Enter roll no, name and marks of student " << i + 1 << ": ";
        cin >> students[i].rollNo >> students[i].name >> students[i].marks;
    }
    // Simple bubble sort, highest marks first
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (students[j].marks < students[j + 1].marks) {
                Student temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }
    cout << "\n--- Merit List ---" << endl;
    for (int i = 0; i < n; i++) {
        cout << i + 1 << ". " << students[i].name
             << " - " << students[i].marks << endl;
    }
    return 0;
}
