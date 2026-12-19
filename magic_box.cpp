#include <iostream>
#include <windows.h> 
using namespace std;

int main() {
    int n; 
    
    while (true) { 
        cout << "Enter a positive odd integer: ";
        cin >> n;
        if (cin.fail()) {
            cin.clear();             
            cin.ignore(1000, '\n');  
            cout << "Invalid input. You must enter a number." << endl;
            continue;                
        }
        if (n % 2 == 0 || n <= 0) {
            cout << "Invalid input. Please enter a positive odd integer." << endl;
        } 
        else {
            break;
        }
    }

    int row = 1;
    int col = (n + 1) / 2;

    COORD coord; 
    coord.X = col * 5;
    coord.Y = row * 2;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
    // Print the first number
    cout << 1; 

    // Loop for the rest of the numbers
    for (int num = 2; num <= n * n; num++) {
        if ((num - 1) % n == 0) {
            row = row + 1;
            if (row > n) {
                row = 1;
            }
        } else {
            row = row - 1;
            if (row < 1) {
                row = n;
            }
            col = col - 1;
            if (col < 1) {
                col = n;
            }
        }
        
        coord.X = col * 5;
        coord.Y = row * 2;
        SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
        cout << num;
    }

    cin.ignore(1000, '\n'); 
    cin.get();
    return 0;
}