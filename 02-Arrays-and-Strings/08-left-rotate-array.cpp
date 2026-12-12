
#include <iostream>
using namespace std;

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int size = 5;

    // Store the first element
    int first = arr[0];

    // Shift elements one position left
    for (int i = 0; i < size - 1; i++) {
        arr[i] = arr[i + 1];
    }

    // Place first element at the last position
    arr[size - 1] = first;

    // Print rotated array
    cout << "Array after left rotation: ";

    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}
