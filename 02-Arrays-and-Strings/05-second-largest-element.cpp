
#include <iostream>
using namespace std;

int main() {

    // Declare and initialize an array
    int arr[] = {10, 50, 30, 70, 20, 60};

    // Calculate the size of the array
    int n = sizeof(arr) / sizeof(arr[0]);

    // Initialize largest and second largest
    int largest = arr[0];
    int secondLargest = -1;

    // Traverse the array
    for (int i = 1; i < n; i++) {

        // Check if current element is greater than largest
        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        }

        // Check if current element is smaller than largest
        // but greater than second largest
        else if (arr[i] < largest && arr[i] > secondLargest) {
            secondLargest = arr[i];
        }
    }

    // Display the second largest element
    if (secondLargest != -1) {
        cout << "Second Largest Element: " << secondLargest;
    }
    else {
        cout << "Second largest element does not exist";
    }

    return 0;
}
