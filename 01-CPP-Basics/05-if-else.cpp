
#include <iostream>
using namespace std;

int main() {

    int age;

    // Take age as input from the user
    cout << "Enter your age: ";
    cin >> age;

    // if: Executes when the condition is true
    if (age >= 18) {

        cout << "You are eligible." << endl;

    }

    // else: Executes when the if condition is false
    else {

        cout << "You are not eligible." << endl;

    }

    // Check whether a number is positive, negative or zero
    int number;

    cout << "\nEnter a number: ";
    cin >> number;

    if (number > 0) {

        cout << "Positive number" << endl;

    }
    else if (number < 0) {

        cout << "Negative number" << endl;

    }
    else {

        cout << "Zero" << endl;

    }

    return 0;
}
