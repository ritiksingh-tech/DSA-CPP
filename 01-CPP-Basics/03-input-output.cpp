#include <iostream>
#include <string>
using namespace std;

int main() {

    // Variables to store user input
    string name;
    int age;
    float marks;

    // Ask the user to enter their name
    cout << "Enter your name: ";
    cin >> name;

    // Ask the user to enter their age
    cout << "Enter your age: ";
    cin >> age;

    // Ask the user to enter their marks
    cout << "Enter your marks: ";
    cin >> marks;

    // Display the entered information
    cout << "\n----- Student Details -----" << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Marks: " << marks << endl;

    return 0;
}