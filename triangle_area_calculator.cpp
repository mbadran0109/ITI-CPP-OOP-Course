#include <iostream>
#include <cmath>
using namespace std;

double area_of_triangle(double a, double b, double c) {
    double s = (a + b + c) / 2.0;
    return sqrt(s * (s - a) * (s - b) * (s - c));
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
        // check the validity of the triangle using the triangle inequality theorem and the positivity of the sides
        if (a > 0 && b > 0 && c > 0) {
                if (a + b > c && a + c > b && b + c > a) {
                    cout << "The triangle is valid." << endl;
                    cout << "Area of triangle = " << area_of_triangle(a, b, c) << endl;
                } else {
                    cout << "The triangle is not valid." << endl;
                    continue;
                }
        } else {
            cout << "Sides must be positive values." << endl;
            continue;
        }
        break;
    }

    return 0;
}