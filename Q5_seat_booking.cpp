/*
 * Name       : Muhammad Tabish
 * Reg No     : l1f25bscs0001
 * Assignment : 03 - Pointers
 * Question   : Q5 - Seat Booking
 */

#include <iostream>
#include <fstream>
using namespace std;
void loadSeats(int* row, int n);
void saveSeats(const int* row, int n);
bool allSame(const int* first, int count, int value);
void markSeats(int* first, int count, int value);
int countFree(const int* row, int n);
int main() {
    int row[20] = {}, choice, start, count;
    loadSeats(row, 20);
    do {
        cout << "===== Seat Booking =====\n"
             << "1. Show seats\n2. Book seats\n3. Cancel seats\n"
             << "4. Count free seats\n5. Exit\nEnter your choice: ";
        if (!(cin >> choice)) return 0;
        if (choice == 1) {
            cout << "Seats: ";
            for (int i = 0; i < 20; i++) cout << (row[i] ? 'X' : '.');
            cout << endl;
        } else if (choice == 2 || choice == 3) {
            cout << "Enter first seat and how many: ";
            if (!(cin >> start >> count)) return 0;
            if (start < 1 || start > 20 || count < 1 || count > 21 - start) {
                cout << "Invalid seats!" << endl;
            } else if (choice == 2) {
                if (!allSame(row + start - 1, count, 0))
                    cout << "Seats not available!" << endl;
                else {
                    markSeats(row + start - 1, count, 1);
                    saveSeats(row, 20);
                    cout << "Booked seats " << start << " to "
                         << start + count - 1 << "." << endl;
                }
            } else {
                if (!allSame(row + start - 1, count, 1))
                    cout << "Those seats are not all booked!" << endl;
                else {
                    markSeats(row + start - 1, count, 0);
                    saveSeats(row, 20);
                    cout << "Cancelled seats " << start << " to "
                         << start + count - 1 << "." << endl;
                }
            }
        } else if (choice == 4) {
            cout << "Free seats: " << countFree(row, 20) << endl;
        } else if (choice == 5) {
            cout << "Goodbye!" << endl;
        } else {
            cout << "Invalid choice!" << endl;
        }
    } while (choice != 5);
    return 0;
}
void loadSeats(int* row, int n) {
    for (int i = 0; i < n; i++) row[i] = 0;
    ifstream inFile("seats.txt");
    if (inFile)
        for (int i = 0; i < n; i++)
            if (!(inFile >> row[i])) break;
}
void saveSeats(const int* row, int n) {
    ofstream outFile("seats.txt");
    const int* p = row;
    for (int i = 0; i < n; i++, p++) outFile << *p << " ";
    outFile << endl;
}
bool allSame(const int* first, int count, int value) {
    for (int i = 0; i < count; i++)
        if (*(first + i) != value) return false;
    return true;
}
void markSeats(int* first, int count, int value) {
    int* p = first;
    for (int i = 0; i < count; i++, p++) *p = value;
}
int countFree(const int* row, int n) {
    int count = 0;
    for (int i = 0; i < n; i++)
        if (*(row + i) == 0) count++;
    return count;
}
