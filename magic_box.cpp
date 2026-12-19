#include <iostream>
#include <windows.h> 
using namespace std;

// Standard implementation of gotoxy for modern C++
void gotoxy(int x, int y) {
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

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

    for (int num = 1; num <= n * n; num++) {
        
        gotoxy(col * 5, row * 2);
        cout << num;

        if (num % n == 0) {
            row = (row % n) + 1;
        } else {
            row = (row - 2 + n) % n + 1;
            col = (col % n) + 1;
        }
    }

    gotoxy(1, n * 2 + 2);
    
    cin.ignore(1000, '\n'); 
    cout << "Press Enter to exit...";
    cin.get();
    
    return 0;
}