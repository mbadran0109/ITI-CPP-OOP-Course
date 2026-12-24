#include <iostream>
#include <cmath>
using namespace std;

int power(int base, int exponent) {
    if (exponent < 0) {
        cout << "Exponent must be a non-negative integer." << endl;
        return -1; // Indicate an error
    }
    int result = 1;
    for (int i = 0; i < exponent; ++i) {
        result *= base;
    }
    return result;
}
int main() {
    int base, exponent;
    cout << "Enter the base: ";
    cin >> base;
    cout << "Enter the exponent: ";
    cin >> exponent;

    int result = power(base, exponent);
    if (result != -1) {
        cout << base << " raised to the power of " << exponent << " is: " << result << endl;
    }
    cin.ignore();
    cin.get();
    return 0;
}