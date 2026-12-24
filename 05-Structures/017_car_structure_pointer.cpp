/*
 * Program : Car record accessed through a structure pointer
 * Concept : pointer to struct and arrow operator
 *
 * Sample Input:
 *   Corolla 2022 180 12
 * Sample Output:
 *   Enter model, year, distance (km) and fuel used (litres): 
 *   Car: Corolla (2022)
 *   Fuel average = 15 km per litre
 */

#include <iostream>
#include <string>
using namespace std;

struct Car {
    string model;
    int year;
    double distanceKm;
    double fuelLitres;
};

int main() {
    Car car;
    cout << "Enter model, year, distance (km) and fuel used (litres): ";
    cin >> car.model >> car.year >> car.distanceKm >> car.fuelLitres;

    Car* ptr = &car;   // pointer to structure
    cout << "\nCar: " << ptr->model << " (" << ptr->year << ")" << endl;
    double average = ptr->distanceKm / ptr->fuelLitres;
    cout << "Fuel average = " << average << " km per litre" << endl;
    return 0;
}
