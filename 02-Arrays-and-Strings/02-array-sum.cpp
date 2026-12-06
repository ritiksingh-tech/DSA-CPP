
#include <iostream>
using namespace std;

int main() {

    // Declare and initialize an array
    int arr[5] = {10, 20, 30, 40, 50};

    // Store the size of the array
    int size = 5;

    // Initialize sum with 0
    int sum = 0;

    // Traverse the array using a for loop
    for (int i = 0; i < size; i++) {

        // Add each array element to sum
        sum = sum + arr[i];

    }

    // Display the total sum
    cout << "Sum of array elements: " << sum << endl;

    return 0;
}
