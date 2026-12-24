/*
 * Program : Find student with highest marks
 * Concept : array of structures
 *
 * Sample Input:
 *   3
 *   101 Ali 78
 *   102 Sara 92
 *   103 Omar 85
 * Sample Output:
 *   How many students? Enter roll no, name and marks of student 1: Enter roll no, name and marks of student 2: Enter roll no, name and marks of student 3: 
 *   Highest marks: Sara (92)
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
    int best = 0;
    for (int i = 1; i < n; i++) {
        if (students[i].marks > students[best].marks) {
            best = i;
        }
    }
    cout << "\nHighest marks: " << students[best].name
         << " (" << students[best].marks << ")" << endl;
    return 0;
}
