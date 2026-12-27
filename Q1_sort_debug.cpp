/*
 * Name       : [Your full name]
 * Reg No     : [Your registration number]
 * Assignment : 03 - Pointers
 * Question   : Q1 - Score Sorter (Debugging)
 */

#include <iostream>
using namespace std;
void swapPtr(int* a, int* b);
void sortThree(int* a, int* b, int* c);
int sumThree(const int* a, const int* b, const int* c);
int main() {
    int x, y, z;
    cout << "Enter three scores: ";
    if (!(cin >> x >> y >> z)) return 0;
    // FIX 1: Pass the addresses of the three variables.
    sortThree(&x, &y, &z);
    cout << "Sorted: " << x << " " << y << " " << z << endl;
    // FIX 2: Initialize top with the address of the highest score.
    int* top = &z;
    cout << "Highest: " << *top << endl;
    cout << "Total: " << sumThree(&x, &y, &z) << endl;
    return 0;
}
void swapPtr(int* a, int* b) {
    // FIX 3: Swap the values at the addresses, not the pointers.
    int t = *a;
    *a = *b;
    *b = t;
}
void sortThree(int* a, int* b, int* c) {
    // FIX 4: Compare the pointed-to values, not the addresses.
    if (*a > *b) swapPtr(a, b);
    if (*b > *c) swapPtr(b, c);
    // FIX 5: Pass the pointers directly, not their addresses.
    if (*a > *b) swapPtr(a, b);
}
int sumThree(const int* a, const int* b, const int* c) {
    // FIX 6: Return the sum without modifying const values.
    return *a + *b + *c;
}
