/*
 * Name       : Muhammad Tabish
 * Reg No     : l1f25bscs0001
 * Assignment : 03 - Pointers
 * Question   : Q2 - Fuel Trip Planner
 */

#include <iostream>
using namespace std;
void tripPlan(int distance, int mileage, int tank, int* litres, int* stops);
int tripCost(const int* litres, int price);
int main() {
    int distance, mileage, tank, price, litres, stops;
    cout << "Enter distance, mileage, tank size and fuel price: ";
    if (!(cin >> distance >> mileage >> tank >> price) ||
        distance <= 0 || mileage <= 0 || tank <= 0 || price <= 0) {
        cout << "Invalid input!" << endl;
        return 0;
    }
    tripPlan(distance, mileage, tank, &litres, &stops);
    cout << "One way\nLitres needed: " << litres
         << "\nRefuel stops: " << stops
         << "\nFuel cost: " << tripCost(&litres, price) << endl;
    tripPlan(distance * 2, mileage, tank, &litres, &stops);
    cout << "Round trip\nLitres needed: " << litres
         << "\nRefuel stops: " << stops
         << "\nFuel cost: " << tripCost(&litres, price) << endl;
    return 0;
}
void tripPlan(int distance, int mileage, int tank, int* litres, int* stops) {
    *litres = distance / mileage + (distance % mileage != 0);
    *stops = (*litres - 1) / tank;
}
int tripCost(const int* litres, int price) {
    return *litres * price;
}
