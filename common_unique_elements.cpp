#include <iostream>

using namespace std;

int main() {
    int set1[10];
    int set2[10];

    cout << "Enter 10 numbers for the first set:" << endl;
    for (int i = 0; i < 10; i++) {
        cin >> set1[i];
    }

    cout << "Enter 10 numbers for the second set:" << endl;
    for (int i = 0; i < 10; i++) {
        cin >> set2[i];
    }

    cout << "\nUnique elements common to both sets:" << endl;
    int foundAny = 0;

    for (int i = 0; i < 10; i++) {
        // Check if set1[i] appeared earlier in set1 to ensure uniqueness
        int appearedBefore = 0;
        for (int k = 0; k < i; k++) {
            if (set1[k] == set1[i]) {
                appearedBefore = 1;
                break;
            }
        }

        if (appearedBefore == 0) {
            // Check if set1[i] exists in set2
            int existsInSet2 = 0;
            for (int j = 0; j < 10; j++) {
                if (set1[i] == set2[j]) {
                    existsInSet2 = 1;
                    break;
                }
            }

            if (existsInSet2 == 1) {
                cout << set1[i] << " ";
                foundAny = 1;
            }
        }
    }

    if (foundAny == 0) {
        cout << "None";
    }
    cout << endl;

    return 0;
}

