#include <iostream>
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

    // Print the magic box row by row
    for (int row = 1; row <= n; row++) {
        for (int col = 1; col <= n; col++) {
            
            // Mathematical formula to find the exact number for this row and col
            int term1 = (row + col - 1 + n / 2) % n;
            int term2 = (row + 2 * col - 2) % n;
            int num = n * term1 + term2 + 1;
            
            // Print the number and use a tab character (\t) to space the columns nicely
            cout << num << "\t";
        }
        cout << endl << endl; // Move to the next line for the next row
    }

    cin.ignore(1000, '\n'); 
    cout << "Press Enter to exit...";
    cin.get();
    
    return 0;
}