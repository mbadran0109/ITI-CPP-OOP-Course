#include <iostream>
#include <conio.h>
#include <windows.h>
using namespace std;

int main() {
    int selected = 1;
    COORD coord; 
    
    // 1. Print the static menu items first, shifted to X=13 
    coord.X = 13;
    
    coord.Y = 11;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
    cout << "Add";
    
    coord.Y = 12;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
    cout << "Subtract";
    
    coord.Y = 13;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
    cout << "Multiply";
    
    coord.Y = 14;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
    cout << "Divide";
    
    coord.Y = 15;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
    cout << "Exit";

    // 2. Draw the very first pointer at X=10
    coord.X = 10;
    coord.Y = selected + 10; 
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
    cout << "->";

    while (true) {
        int key = _getch();
        
        // 1. Process Extended Keys (Arrows, Home, End)
        if (key == 224 || key == 0) {
            
            // Erase old arrow
            coord.X = 10;
            coord.Y = selected + 10;
            SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
            cout << "  "; 
            
            int ext_key = _getch();
            
            if (ext_key == 72) { // Up
                selected = selected - 1;
                if (selected < 1) selected = 5; 
            }
            else if (ext_key == 80) { // Down
                selected = selected + 1;
                if (selected > 5) selected = 1; 
            }
            else if (ext_key == 71) { // Home
                selected = 1;
            }
            else if (ext_key == 79) { // End
                selected = 5;
            }
            
            // Draw new arrow
            coord.X = 10;
            coord.Y = selected + 10;
            SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
            cout << "->";
        }
        
        // 2. Process Normal Keys (Esc, Enter)
        else if (key == 27) { // Esc
            break; // Exit the program immediately from the main menu
        }
        else if (key == 13) { // Enter
            
            if (selected == 5) {
                break; // Exit the program if "Exit" is selected
            }
            
            // Print "Pressed"
            coord.X = 25;
            coord.Y = selected + 10;
            SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
            cout << "Pressed";
            
            // Wait specifically for the backspace key or Esc key to be pressed before continuing
            while (true) {
                if (_getch() == 8 || _getch() == 27) { // Backspace or Esc key
                    break;
                }
            }
            
            // Erase "Pressed"
            coord.X = 25;
            coord.Y = selected + 10;
            SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
            cout << "         "; 
        }
    }    
    return 0;
}