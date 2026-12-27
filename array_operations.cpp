#include <iostream>

using namespace std;

int main() {
    double sales[20];
    double allowance[75] = {0.0};
    int numbers[50];
    int GPA[10] = {3, 4, 3, 2, 4, 3, 4, 2, 3, 4};

    // a) Read the 20 elements of double array sales from the keyboard.
    cout << "Enter 20 elements for the sales array:" << endl;
    for (int i = 0; i < 20; i++) {
        cout << "sales[" << i << "]: ";
        cin >> sales[i];
    }

    // b) Add 1000 to each of the 75 elements of double array allowance.
    for (int i = 0; i < 75; i++) {
        allowance[i] += 1000.0;
    }

    // c) Initialize the 50 elements of integer array numbers to zero.
    for (int i = 0; i < 50; i++) {
        numbers[i] = 0;
    }
    cout << "\nInitialized numbers[50] to " << numbers[0] << " (all elements)." << endl;

    // d) Print the 10 values of integer array GPA in column format.
    cout << "\nGPA values in column format:" << endl;
    for (int i = 0; i < 10; i++) {
        cout << GPA[i] << endl;
    }

    return 0;
}
