
#include <iostream>
using namespace std;

// 1. Function without parameters and without return value
void greet() {

    cout << "Hello! Welcome to C++." << endl;

}


// 2. Function with parameters
// Parameters receive values from the function call
void add(int a, int b) {

    cout << "Addition: " << a + b << endl;

}


// 3. Function with return value
// Returns the result back to the calling function
int multiply(int a, int b) {

    return a * b;

}


// 4. Function to check even or odd
void checkEvenOdd(int number) {

    if (number % 2 == 0) {

        cout << number << " is Even." << endl;

    }
    else {

        cout << number << " is Odd." << endl;

    }

}


int main() {

    // Calling the greet function
    greet();

    // Calling the add function with arguments
    add(10, 5);

    // Calling multiply and storing its returned value
    int result = multiply(4, 5);

    cout << "Multiplication: " << result << endl;

    // Calling the even-odd function
    checkEvenOdd(7);

    return 0;
}
