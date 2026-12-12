
#include <iostream>
using namespace std;

int main() {

    // Declare and initialize an unsorted array
    int arr[5] = {50, 20, 40, 10, 30};

    // Store the size of the array
    int size = 5;

    // Insertion Sort algorithm
    for (int i = 1; i < size; i++) {

        // Store the current element
        int key = arr[i];

        // Start comparing with previous elements
        int j = i - 1;

        // Shift larger elements one position to the right
        while (j >= 0 && arr[j] > key) {

            arr[j + 1] = arr[j];
            j--;
        }

        // Insert the key at its correct position
        arr[j + 1] = key;
    }

    // Display the sorted array
    cout << "Sorted Array: ";

    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}
