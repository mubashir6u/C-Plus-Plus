/*
 * Program : Create a structure dynamically with new
 * Concept : Pointer to heap-allocated struct and delete
 *
 * Sample Input:
 *   Laptop 85000 12
 * Sample Output:
 *   Enter product name, price and quantity: Product    : Laptop
 *   Unit price : 85000
 *   Quantity   : 12
 *   Total value: 1.02e+06
 */

#include <iostream>
#include <string>
using namespace std;

struct Product {
    string name;
    double price;
    int quantity;
};

int main() {
    Product* item = new Product;

    cout << "Enter product name, price and quantity: ";
    cin >> item->name >> item->price >> item->quantity;

    double total = item->price * item->quantity;
    cout << "Product    : " << item->name << endl;
    cout << "Unit price : " << item->price << endl;
    cout << "Quantity   : " << item->quantity << endl;
    cout << "Total value: " << total << endl;

    delete item;
    item = nullptr;
    return 0;
}
