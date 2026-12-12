
#include <iostream>
using namespace std;

int main() {

    // Declare a sorted array
    int arr[7] = {10, 20, 30, 40, 50, 60, 70};

    // Store the size of the array
    int size = 7;

    // Element to search
    int target = 50;

    // Initialize starting and ending indexes
    int low = 0;
    int high = size - 1;

    // Store the index of the found element
    int index = -1;

    // Repeat while the search range is valid
    while (low <= high) {

        // Find the middle index
        int mid = low + (high - low) / 2;

        // Check if middle element is the target
        if (arr[mid] == target) {

            index = mid;
            break;
        }

        // Search in the right half
        else if (arr[mid] < target) {

            low = mid + 1;
        }

        // Search in the left half
        else {

            high = mid - 1;
        }
    }

    // Display the search result
    if (index != -1) {
        cout << "Element found at index: " << index << endl;
    }
    else {
        cout << "Element not found" << endl;
    }

    return 0;
}
