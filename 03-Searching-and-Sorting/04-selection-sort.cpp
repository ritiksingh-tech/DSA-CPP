
#include <iostream>
using namespace std;

int main() {

    // Declare and initialize an unsorted array
    int arr[5] = {50, 20, 40, 10, 30};

    // Store the size of the array
    int size = 5;

    // Selection Sort algorithm
    for (int i = 0; i < size - 1; i++) {

        // Assume current position has the minimum element
        int minIndex = i;

        // Find the smallest element in the remaining array
        for (int j = i + 1; j < size; j++) {

            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        // Swap the minimum element with current element
        int temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }

    // Display the sorted array
    cout << "Sorted Array: ";

    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}
