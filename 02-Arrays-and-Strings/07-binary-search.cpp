
#include <iostream>
using namespace std;

int main() {

    // Declare a sorted array
    int arr[] = {10, 20, 30, 40, 50, 60, 70};

    // Calculate the size of the array
    int n = sizeof(arr) / sizeof(arr[0]);

    // Element that we want to search
    int target = 50;

    // Initialize start and end positions
    int start = 0;
    int end = n - 1;

    // Variable to store the element's index
    int index = -1;

    // Perform Binary Search
    while (start <= end) {

        // Calculate the middle index
        int mid = start + (end - start) / 2;

        // Check if the middle element is the target
        if (arr[mid] == target) {
            index = mid;
            break;
        }

        // If target is greater, search the right half
        else if (arr[mid] < target) {
            start = mid + 1;
        }

        // If target is smaller, search the left half
        else {
            end = mid - 1;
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
