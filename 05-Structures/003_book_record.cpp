/*
 * Program : Store and display a book record
 * Concept : struct with string and numeric members
 *
 * Sample Input:
 *   9780132350884 CleanCode Martin 4500
 * Sample Output:
 *   Enter ISBN, title, author and price: 
 *   --- Book Record ---
 *   ISBN   : 9780132350884
 *   Title  : CleanCode
 *   Author : Martin
 *   Price  : Rs. 4500
 */

#include <iostream>
#include <string>
using namespace std;

struct Book {
    string isbn;
    string title;
    string author;
    double price;
};

int main() {
    Book b;
    cout << "Enter ISBN, title, author and price: ";
    cin >> b.isbn >> b.title >> b.author >> b.price;
    cout << "\n--- Book Record ---" << endl;
    cout << "ISBN   : " << b.isbn << endl;
    cout << "Title  : " << b.title << endl;
    cout << "Author : " << b.author << endl;
    cout << "Price  : Rs. " << b.price << endl;
    return 0;
}
