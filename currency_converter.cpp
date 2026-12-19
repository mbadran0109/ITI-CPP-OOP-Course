#include <iostream>
#include <cmath>
using namespace std;

int USD_to_YEN(double usd) {
    return static_cast<int>(usd * 110.0); // Assuming 1 USD = 110 JPY
}
int USD_to_EUR(double usd) {
    return static_cast<int>(usd * 0.85); // Assuming 1 USD = 0.85 EUR
}
int main() {
    double usd;
    cout << "Enter the amount in USD: ";
    cin >> usd;

    if (usd < 0) {
        cout << "Amount must be a positive value." << endl;
        return 1;
    }

    int yen = USD_to_YEN(usd);
    int eur = USD_to_EUR(usd);

    cout << usd << " USD is equivalent to " << yen << " JPY." << endl;
    cout << usd << " USD is equivalent to " << eur << " EUR." << endl;

    return 0;
}