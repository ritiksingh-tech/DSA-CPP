
#include <iostream>
using namespace std;

int main() {

    int a = 10;
    int b = 5;

    // Arithmetic Operators
    // Used to perform mathematical operations
    cout << "Addition: " << a + b << endl;
    cout << "Subtraction: " << a - b << endl;
    cout << "Multiplication: " << a * b << endl;
    cout << "Division: " << a / b << endl;
    cout << "Modulus: " << a % b << endl;

    // Relational Operators
    // Used to compare two values
    cout << "Equal: " << (a == b) << endl;
    cout << "Greater: " << (a > b) << endl;
    cout << "Less: " << (a < b) << endl;

    // Logical Operators
    // Used to combine conditions
    cout << "Logical AND: " << (a > 5 && b < 10) << endl;
    cout << "Logical OR: " << (a < 5 || b < 10) << endl;
    cout << "Logical NOT: " << !(a > b) << endl;

    // Assignment Operator
    int number = 10;
    number += 5;
    cout << "After += : " << number << endl;

    // Increment and Decrement Operators
    number++;
    cout << "After Increment: " << number << endl;

    number--;
    cout << "After Decrement: " << number << endl;

    return 0;
}
