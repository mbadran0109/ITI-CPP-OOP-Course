#include <iostream>
#include <cstdlib>
#include <string>
#include <cctype>
#include <conio.h>
#include <windows.h>
using namespace std;

struct Line {
    char *str; // Dynamic buffer for up to 'nc' characters + '\0'
    int len;   // Current number of typed characters
    int size;  // Max length chosen by the user
};

void gotoxy(int x, int y) {
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

int main() {
    int nc = 0;
    gotoxy(13, 10);
    cout << "Enter the number of characters you want to type: ";
    cin >> nc;

    if (cin.fail() || nc <= 0) {
        gotoxy(13, 11);
        cout << "Please enter a positive number." << endl;
        return 1;
    }

    Line line;
    line.str = new char[nc + 1];
    line.len = 0;
    line.size = nc;
    line.str[0] = '\0';

    gotoxy(13, 11);
    cout << "Enter string of " << line.size << " elements only letters and numbers: ";

    int i = 0; // Current cursor index

    while (true) {
        gotoxy(13 + i, 12);
        int ch = _getch();

        if (ch == 224 || ch == 0) { // Extended keys
            int ext_key = _getch();
            if (ext_key == 75) { // Left arrow
                if (i > 0) i--;
            }
            else if (ext_key == 77) { // Right arrow
                if (i < line.len) i++;
            }
            else if (ext_key == 83) { // Delete key
                if (i < line.len) {
                    for (int j = i; j < line.len - 1; j++) {
                        line.str[j] = line.str[j + 1];
                    }
                    line.len--;
                    line.str[line.len] = '\0';

                    gotoxy(13, 12);
                    cout << "\r\x1b[2K" << std::flush;
                    gotoxy(13, 12);
                    for (int k = 0; k < line.len; k++) {
                        cout << line.str[k];
                    }
                }
            }
            else if (ext_key == 71) { // Home key
                i = 0;
            }
            else if (ext_key == 79) { // End key
                i = line.len;
            }
            continue;
        }
        else if (ch == 27) { // Escape key
            gotoxy(13, 13);
            cout << "\nExiting input...\n";
            delete[] line.str;
            return 0;
        }
        else if (ch == 13) { // Enter key
            line.str[line.len] = '\0';
            gotoxy(13, 13);
            cout << "\nTyped string: " << line.str << endl;
            cout << "Press any key to exit...";
            _getch();
            break;
        }
        else if (ch == 8) { // Backspace key
            if (i > 0) {
                for (int j = i - 1; j < line.len - 1; j++) {
                    line.str[j] = line.str[j + 1];
                }
                line.len--;
                i--;
                line.str[line.len] = '\0';

                gotoxy(13, 12);
                cout << "\r\x1b[2K" << std::flush;
                gotoxy(13, 12);
                for (int k = 0; k < line.len; k++) {
                    cout << line.str[k];
                }
            }
        }
        else if (isalnum(ch)) { // Letters and numbers only
            if (line.len < line.size) {
                if (i < line.len) {
                    for (int j = line.len; j > i; j--) {
                        line.str[j] = line.str[j - 1];
                    }
                }
                line.len++;
                line.str[i] = static_cast<char>(ch);
                line.str[line.len] = '\0';

                gotoxy(13, 12);
                for (int k = 0; k < line.len; k++) {
                    cout << line.str[k];
                }

                if (i < line.size) {
                    i++;
                }
            }
        }
    }

    delete[] line.str;
    return 0;
}
