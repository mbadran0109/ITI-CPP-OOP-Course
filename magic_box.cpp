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

    for (int num = 1; num <= n * n; num++) {
        
        coord.X = col * 5;
        coord.Y = row * 2;
        SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
        
        cout << num;

        // Corrected check: trigger only on multiples of n
        if (num % n == 0) {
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
    }

    coord.X = 1;
    coord.Y = n * 2 + 2;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
    
    cin.ignore(1000, '\n'); 
    cout << "Press Enter to exit...";
    cin.get();
    
    return 0;
}