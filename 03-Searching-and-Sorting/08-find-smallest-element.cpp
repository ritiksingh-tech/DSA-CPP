
#include <iostream>
using namespace std;

int main() {

    // Declare and initialize an array
    int arr[6] = {25, 10, 45, 80, 30, 60};

    // Store the size of the array
    int size = 6;

    // Assume the first element is the smallest
    int smallest = arr[0];

    // Traverse the array
    for (int i = 1; i < size; i++) {

        // Compare current element with smallest
        if (arr[i] < smallest) {

            // Update the smallest element
            smallest = arr[i];
        }
    }

    // Display the smallest element
    cout << "Smallest Element: " << smallest << endl;

    return 0;
}
