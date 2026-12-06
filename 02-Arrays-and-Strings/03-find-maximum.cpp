
#include <iostream>
using namespace std;

int main() {

    // Declare and initialize an array
    int arr[5] = {25, 10, 45, 30, 15};

    // Store the size of the array
    int size = 5;

    // Assume the first element is the maximum
    int maximum = arr[0];

    // Traverse the array starting from index 1
    for (int i = 1; i < size; i++) {

        // Compare the current element with maximum
        if (arr[i] > maximum) {

            // Update maximum if a larger element is found
            maximum = arr[i];

        }
    }

    // Display the maximum element
    cout << "Maximum element: " << maximum << endl;

    return 0;
}
