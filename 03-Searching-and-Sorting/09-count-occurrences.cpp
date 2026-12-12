
#include <iostream>
using namespace std;

int main() {

    // Declare and initialize an array
    int arr[8] = {10, 20, 30, 20, 40, 20, 50, 20};

    // Store the size of the array
    int size = 8;

    // Element whose occurrences we want to count
    int target = 20;

    // Initialize occurrence count with 0
    int count = 0;

    // Traverse the array
    for (int i = 0; i < size; i++) {

        // Check if current element matches target
        if (arr[i] == target) {

            // Increase count
            count++;
        }
    }

    // Display total occurrences
    cout << "Occurrences of " << target << ": " << count << endl;

    return 0;
}
