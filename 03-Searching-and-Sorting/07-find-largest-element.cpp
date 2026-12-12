
#include <iostream>
using namespace std;

int main() {

    // Declare and initialize an array
    int arr[6] = {25, 10, 45, 80, 30, 60};

    // Store the size of the array
    int size = 6;

    // Assume the first element is the largest
    int largest = arr[0];

    // Traverse the array
    for (int i = 1; i < size; i++) {

        // Compare current element with largest
        if (arr[i] > largest) {

            // Update the largest element
            largest = arr[i];
        }
    }

    // Display the largest element
    cout << "Largest Element: " << largest << endl;

    return 0;
}
