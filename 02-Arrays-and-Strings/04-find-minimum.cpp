
#include <iostream>
using namespace std;

int main() {

    // Declare and initialize an array
    int arr[5] = {25, 10, 45, 30, 15};

    // Store the size of the array
    int size = 5;

    // Assume the first element is the minimum
    int minimum = arr[0];

    // Traverse the array starting from index 1
    for (int i = 1; i < size; i++) {

        // Compare current element with minimum
        if (arr[i] < minimum) {

            // Update minimum if a smaller element is found
            minimum = arr[i];

        }
    }

    // Display the minimum element
    cout << "Minimum element: " << minimum << endl;

    return 0;
}
