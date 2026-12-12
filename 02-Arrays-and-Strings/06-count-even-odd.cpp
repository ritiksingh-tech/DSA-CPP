
#include <iostream>
using namespace std;

int main() {

    // Declare and initialize an array
    int arr[] = {10, 15, 20, 25, 30, 35, 40};

    // Calculate the size of the array
    int n = sizeof(arr) / sizeof(arr[0]);

    // Initialize counters for even and odd numbers
    int evenCount = 0;
    int oddCount = 0;

    // Traverse the array
    for (int i = 0; i < n; i++) {

        // Check if the current element is even
        if (arr[i] % 2 == 0) {
            evenCount++;
        }

        // Otherwise, count it as odd
        else {
            oddCount++;
        }
    }

    // Display the results
    cout << "Even Elements: " << evenCount << endl;
    cout << "Odd Elements: " << oddCount << endl;

    return 0;
}
