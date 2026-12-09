
#include <iostream>
using namespace std;

int main() {

    // Declare and initialize an array
    int arr[] = {10, 20, 30, 40, 50};

    // Calculate the size of the array
    int n = sizeof(arr) / sizeof(arr[0]);

    // Element that we want to search
    int target = 30;

    // Variable to store the element's index
    int index = -1;

    // Traverse the array to find the target
    for (int i = 0; i < n; i++) {

        // Check whether the current element matches the target
        if (arr[i] == target) {
            index = i;
            break;
        }
    }

    // Display the search result
    if (index != -1) {
        cout << "Element found at index: " << index;
    }
    else {
        cout << "Element not found";
    }

    return 0;
}
