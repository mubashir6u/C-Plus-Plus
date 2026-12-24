/*
 * Program : Print a neat table using setw
 * Concept : iomanip setw, left and right alignment
 *
 * Sample Output:
 *   Subject           Marks
 *   Mathematics          92
 *   Physics              85
 *   Chemistry            88
 *   English              79
 */

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << left << setw(15) << "Subject" << right << setw(8) << "Marks" << endl;
    cout << left << setw(15) << "Mathematics" << right << setw(8) << 92 << endl;
    cout << left << setw(15) << "Physics" << right << setw(8) << 85 << endl;
    cout << left << setw(15) << "Chemistry" << right << setw(8) << 88 << endl;
    cout << left << setw(15) << "English" << right << setw(8) << 79 << endl;
    return 0;
}
