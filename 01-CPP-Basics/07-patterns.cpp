
#include <iostream>
using namespace std;

int main() {

    // 1. SQUARE STAR PATTERN
    // Nested loops are used to print rows and columns

    cout << "Square Pattern:" << endl;

    for (int i = 1; i <= 4; i++) {

        for (int j = 1; j <= 4; j++) {

            cout << "* ";

        }

        cout << endl;
    }


    // 2. RIGHT-ANGLE TRIANGLE PATTERN
    // Each row prints stars equal to its row number

    cout << "\nRight Angle Triangle:" << endl;

    for (int i = 1; i <= 5; i++) {

        for (int j = 1; j <= i; j++) {

            cout << "* ";

        }

        cout << endl;
    }


    // 3. INVERTED TRIANGLE PATTERN
    // Number of stars decreases in each row

    cout << "\nInverted Triangle:" << endl;

    for (int i = 5; i >= 1; i--) {

        for (int j = 1; j <= i; j++) {

            cout << "* ";

        }

        cout << endl;
    }


    // 4. NUMBER TRIANGLE PATTERN
    // Prints numbers from 1 to the current row number

    cout << "\nNumber Triangle:" << endl;

    for (int i = 1; i <= 5; i++) {

        for (int j = 1; j <= i; j++) {

            cout << j << " ";

        }

        cout << endl;
    }

    return 0;
}
