
#include <iostream>
using namespace std;

int main() {

    // 1. DECLARING AND INITIALIZING AN ARRAY
    // An array stores multiple values of the same data type

    int marks[5] = {85, 90, 78, 92, 88};

    // Display all array elements
    cout << "Array Elements:" << endl;

    for (int i = 0; i < 5; i++) {

        cout << marks[i] << endl;

    }


    // 2. ACCESSING ARRAY ELEMENTS
    // Array indexing starts from 0

    cout << "\nFirst Element: " << marks[0] << endl;
    cout << "Third Element: " << marks[2] << endl;


    // 3. TAKING ARRAY INPUT FROM USER

    int numbers[5];

    cout << "\nEnter 5 numbers:" << endl;

    for (int i = 0; i < 5; i++) {

        cin >> numbers[i];

    }


    // Display user-entered array

    cout << "\nYour Array:" << endl;

    for (int i = 0; i < 5; i++) {

        cout << numbers[i] << " ";

    }

    cout << endl;


    // 4. FINDING THE SUM OF ARRAY ELEMENTS

    int sum = 0;

    for (int i = 0; i < 5; i++) {

        sum = sum + numbers[i];

    }

    cout << "\nSum of Array Elements: " << sum << endl;


    // 5. FINDING THE LARGEST ELEMENT

    int largest = numbers[0];

    for (int i = 1; i < 5; i++) {

        if (numbers[i] > largest) {

            largest = numbers[i];

        }

    }

    cout << "Largest Element: " << largest << endl;

    return 0;
}
