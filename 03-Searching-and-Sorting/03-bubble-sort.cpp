
#include <iostream>
using namespace std;

int main() {

    // Declare and initialize an unsorted array
    int arr[5] = {50, 20, 40, 10, 30};

    // Store the size of the array
    int size = 5;

    // Bubble Sort algorithm
    for (int i = 0; i < size - 1; i++) {

        // Compare adjacent elements
        for (int j = 0; j < size - i - 1; j++) {

            // Swap if the current element is greater
            if (arr[j] > arr[j + 1]) {

                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // Display the sorted array
    cout << "Sorted Array: ";

    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}
