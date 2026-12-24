#include <iostream>
#include <cmath>
using namespace std;

double hypotenuse(double side1, double side2) {
    return sqrt(side1 * side1 + side2 * side2);
}
int main() {
    double a, b;

    cout << "Enter the length of the 1st side of the right triangle: ";
    cin >> a;
    cout << "Enter the length of the 2nd side of the right triangle: ";
    cin >> b;

    if (a > 0 && b > 0) {
        cout << "Hypotenuse = " << hypotenuse(a, b) << endl;
    } else {
        cout << "Sides must be positive values." << endl;
    }

    return 0;
}