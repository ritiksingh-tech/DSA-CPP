#include <iostream>
using namespace std;

int main() {

    // Declare and initialize an array
    int arr[5] = {10, 20, 30, 40, 50};

    // Store the size of the array
    int size = 5;

    // Traverse the array using a for loop
    cout << "Array Elements:" << endl;

    for (int i = 0; i < size; i++) {

        // Access each element using its index
        cout << arr[i] << endl;

    }

    return 0;
}
