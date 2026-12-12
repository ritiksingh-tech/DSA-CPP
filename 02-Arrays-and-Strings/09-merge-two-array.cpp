
#include <iostream>
using namespace std;

int main() {
    int arr1[4] = {10, 20, 30, 40};
    int arr2[3] = {50, 60, 70};

    int size1 = 4;
    int size2 = 3;

    int merged[7];

    // Copy first array
    for (int i = 0; i < size1; i++) {
        merged[i] = arr1[i];
    }

    // Copy second array
    for (int i = 0; i < size2; i++) {
        merged[size1 + i] = arr2[i];
    }

    // Print merged array
    cout << "Merged Array: ";

    for (int i = 0; i < size1 + size2; i++) {
        cout << merged[i] << " ";
    }

    cout << endl;

    return 0;
}
