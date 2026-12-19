#include <iostream>
#include <conio.h> 
using namespace std;

int main() {
    cout << "--- Keyboard Scanner ---" << endl;
    cout << "Press Esc at any time to exit." << endl;

    while (true) {
        cout << "\nWaiting for you to click a key..." << endl;
        
        // Use _getch() consistently
        int key = _getch(); 

        // Check if it is an extended key (starts with 224 or 0)
        if (key == 224 || key == 0) {
            
            // Catch the second signal for the extended key
            int ext_key = _getch(); 
            
            cout << "Type: Extended Key" << endl;
            cout << "Code: " << ext_key << endl;
        }
        else {
            if (key == 27) {
                cout << "Name: Esc" << endl;
                cout << "Exiting program..." << endl;
                break; // This stops the while loop
            }
            
            // If it doesn't start with 224 or 0, it's a normal key
            cout << "Type: Normal Key" << endl;
            cout << "ASCII Code: " << key << endl;
            cout << "Character: " << (char)key << endl;
        }
    }
    cout << "\npress enter to exit." << endl;
    cin.get();
    return 0;
}