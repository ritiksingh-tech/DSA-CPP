
#include <iostream>
using namespace std;

int main() {

    // 1. FOR LOOP
    // Used when we know how many times to repeat a task

    cout << "For Loop:" << endl;

    for (int i = 1; i <= 5; i++) {

        cout << i << endl;

    }


    // 2. WHILE LOOP
    // Checks the condition before executing the loop

    cout << "\nWhile Loop:" << endl;

    int j = 1;

    while (j <= 5) {

        cout << j << endl;

        j++; // Increase j by 1
    }


    // 3. DO-WHILE LOOP
    // Executes the code at least once before checking the condition

    cout << "\nDo-While Loop:" << endl;

    int k = 1;

    do {

        cout << k << endl;

        k++;

    } while (k <= 5);


    // 4. PRINT TABLE USING FOR LOOP

    int number = 5;

    cout << "\nMultiplication Table of " << number << ":" << endl;

    for (int i = 1; i <= 10; i++) {

        cout << number << " x " << i
             << " = " << number * i << endl;

    }

    return 0;
}
