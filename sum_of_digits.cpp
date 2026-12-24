#include <iostream>
#include <cmath>
using namespace std;

int digit_sum(int number) {
    int sum = 0;
    while (number != 0) {
        sum += number % 10;
        number /= 10;
    }
    return sum;
}
int main() {
    int number;
    cout << "Enter a positive integer: ";
    cin >> number;

    if (number < 0) {
        cout << "Number must be a positive integer." << endl;
        return 1;
    }

    int sum = digit_sum(number);
    cout << "The sum of the digits of " << number << " is: " << sum << endl;

    return 0;
}