
#include <iostream>
using namespace std;

int main() {

    // Declare and initialize an array
    int arr[5] = {10, 20, 30, 40, 50};

    // Store the size of the array
    int size = 5;

    // Initialize two pointers
    int start = 0;
    int end = size - 1;

    // Reverse the array using two pointers
    while (start < end) {

        // Swap the first and last elements
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        // Move pointers towards the center
        start++;
        end--;
    }

    // Display the reversed array
    cout << "Reversed Array: ";

    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}
