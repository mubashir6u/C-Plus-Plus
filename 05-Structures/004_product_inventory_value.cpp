/*
 * Program : Total value of a product in inventory
 * Concept : struct for inventory data
 *
 * Sample Input:
 *   P100 Keyboard 2500 40
 * Sample Output:
 *   Enter code, name, price and quantity: 
 *   Product      : Keyboard (P100)
 *   Stock value  = Rs. 100000
 */

#include <iostream>
#include <string>
using namespace std;

struct Product {
    string code;
    string name;
    double price;
    int quantity;
};

int main() {
    Product p;
    cout << "Enter code, name, price and quantity: ";
    cin >> p.code >> p.name >> p.price >> p.quantity;
    double totalValue = p.price * p.quantity;
    cout << "\nProduct      : " << p.name << " (" << p.code << ")" << endl;
    cout << "Stock value  = Rs. " << totalValue << endl;
    return 0;
}
