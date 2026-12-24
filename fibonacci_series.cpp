#include <iostream>
using namespace std;

// Non-recursive function to calculate the nth Fibonacci number
unsigned long long int fibonacci(unsigned int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;

    unsigned long long int prev1 = 0;
    unsigned long long int prev2 = 1;
    unsigned long long int current = 0;

    for (unsigned int i = 2; i <= n; ++i) {
        current = prev1 + prev2;
        prev1 = prev2;
        prev2 = current;
    }

    return current;
}

int main() {
    int input;
    cout << "Enter a non-negative integer to find the nth Fibonacci number: ";
    cin >> input;

    if (cin.fail() || input < 0) {
        cout << "Input must be a non-negative integer." << endl;
        return 1;
    }

    unsigned int n = static_cast<unsigned int>(input);
    unsigned long long int result = fibonacci(n);
    cout << "Fibonacci(" << n << ") = " << result << endl;

    // Determine the largest Fibonacci number that fits in unsigned long long
    unsigned int index = 1;
    unsigned long long int prev = 0;
    unsigned long long int curr = 1;

    while (true) {
        unsigned long long int next = prev + curr;
        // Stop on unsigned integer overflow
        if (next < curr) {
            break;
        }
        prev = curr;
        curr = next;
        index++;
    }

    cout << "\nLargest Fibonacci number on this system:" << endl;
    cout << "Fibonacci(" << index << ") = " << curr << endl;

    return 0;
}
