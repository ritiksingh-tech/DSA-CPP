
#include <iostream>
using namespace std;

int main() {

    // Declare and initialize a sorted array
    int arr[8] = {10, 10, 20, 20, 30, 30, 40, 40};

    // Store the original size
    int size = 8;

    // Handle an empty array
    if (size == 0) {
        cout << "Array is empty" << endl;
        return 0;
    }

    // Index to store unique elements
    int j = 0;

    // Traverse the array
    for (int i = 1; i < size; i++) {

        // Check if current element is different
        if (arr[i] != arr[j]) {

            // Move to the next position
            j++;

            // Store the unique element
            arr[j] = arr[i];
        }
    }

    // Calculate the number of unique elements
    int newSize = j + 1;

    // Display the array without duplicates
    cout << "Array after removing duplicates: ";

    for (int i = 0; i < newSize; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    // Display the new array size
    cout << "New Array Size: " << newSize << endl;

    return 0;
}
