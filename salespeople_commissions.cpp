#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int counters[9] = {0};
    double grossSales;

    cout << "Enter gross sales for each salesperson (-1 to end): ";
    cin >> grossSales;

    while (grossSales != -1) {
        int salary = (int)(200 + 0.09 * grossSales);
        int index = (salary / 100) - 2;

        if (index >= 8) {
            counters[8]++;
        } else if (index >= 0) {
            counters[index]++;
        }

        cout << "Enter gross sales for next salesperson (-1 to end): ";
        cin >> grossSales;
    }

    cout << "\nSalary Range\t\tNumber of Salespeople" << endl;
    cout << "---------------------------------------------" << endl;
    cout << "a) $200-299\t\t" << counters[0] << endl;
    cout << "b) $300-399\t\t" << counters[1] << endl;
    cout << "c) $400-499\t\t" << counters[2] << endl;
    cout << "d) $500-599\t\t" << counters[3] << endl;
    cout << "e) $600-699\t\t" << counters[4] << endl;
    cout << "f) $700-799\t\t" << counters[5] << endl;
    cout << "g) $800-899\t\t" << counters[6] << endl;
    cout << "h) $900-999\t\t" << counters[7] << endl;
    cout << "i) $1000 and over\t" << counters[8] << endl;

    return 0;
}

