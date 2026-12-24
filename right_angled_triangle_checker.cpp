#include <iostream>
#include <cmath>
using namespace std;

int right_triangle_check(double a, double b, double c) {
    if (a > 0 && b > 0 && c > 0) {
        if (a * a + b * b == c * c || a * a + c * c == b * b || b * b + c * c == a * a) {
            return 1; // Right triangle
        } else if (a + b > c && a + c > b && b + c > a) {
            return 0; // Not a right triangle but valid triangle
        } else {
            return -1; // Invalid triangle
        }
    } else {
        return -2; // Invalid sides
    }
}

int main() {
    double a, b, c;
    while (true) {
        cout << "Enter the length of the 1st side of the triangle: ";
        cin >> a;
        cout << "Enter the length of the 2nd side of the triangle: ";
        cin >> b;
        cout << "Enter the length of the 3rd side of the triangle: ";
        cin >> c;

        int result = right_triangle_check(a, b, c);
        if (result == 1) {
            cout << "The triangle is a right triangle." << endl;
            break;
        } else if (result == 0) {
            cout << "The triangle is not a right triangle but is a valid triangle." << endl;
            break;
        } else if (result == -1) {
            cout << "The triangle is not valid." << endl;
            continue;
        } else if (result == -2) {
            cout << "Sides must be positive values." << endl;
            continue;
        } else {
            cout << "An unexpected error occurred." << endl;
            continue;
        }
    }
    cin.ignore();
    cin.get();
    return 0;
}
