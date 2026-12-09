
#include <iostream>
using namespace std;

int main() {

    // Declare and initialize an array
    int arr[] = {10, 20, 30, 20, 40, 10, 50};

    // Calculate the size of the array
    int n = sizeof(arr) / sizeof(arr[0]);

    // Traverse the array using the outer loop
    cout << "Duplicate Elements: ";

    for (int i = 0; i < n; i++) {

        // Compare current element with remaining elements
        for (int j = i + 1; j < n; j++) {

            // Check if both elements are equal
            if (arr[i] == arr[j]) {

                cout << arr[i] << " ";
                break;
            }
        }
    }

    return 0;
}
