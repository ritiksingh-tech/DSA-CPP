
#include <iostream>
using namespace std;

int main() {

    // Declare and initialize an array
    int arr[5] = {10, 20, 30, 40, 50};

    // Store the size of the array
    int size = 5;

    // Element to search in the array
    int target = 30;

    // Variable to store the element's index
    int index = -1;

    // Traverse the array one element at a time
    for (int i = 0; i < size; i++) {

        // Compare current element with target
        if (arr[i] == target) {

            // Store the index when element is found
            index = i;

            // Stop searching
            break;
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
