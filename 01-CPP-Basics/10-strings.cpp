
#include <iostream>
#include <string>
using namespace std;

int main() {

    // 1. DECLARING AND INITIALIZING A STRING
    // A string is used to store text

    string name = "Ritik";

    cout << "Name: " << name << endl;


    // 2. TAKING STRING INPUT
    // cin reads only one word

    string city;

    cout << "\nEnter your city: ";
    cin >> city;

    cout << "City: " << city << endl;


    // 3. USING GETLINE()
    // getline() reads a complete line including spaces

    string fullName;

    cout << "\nEnter your full name: ";
    getline(cin >> ws, fullName);

    cout << "Full Name: " << fullName << endl;


    // 4. FINDING STRING LENGTH
    // length() returns the number of characters

    cout << "\nLength of Name: " << name.length() << endl;


    // 5. ACCESSING STRING CHARACTERS
    // String indexing starts from 0

    cout << "First Character: " << name[0] << endl;
    cout << "Third Character: " << name[2] << endl;


    // 6. CONCATENATION
    // Joining two strings using + operator

    string firstName = "Ritik";
    string lastName = "Singh";

    string completeName = firstName + " " + lastName;

    cout << "\nComplete Name: " << completeName << endl;


    // 7. CHANGING A CHARACTER

    name[0] = 'K';

    cout << "Updated Name: " << name << endl;


    return 0;
}
