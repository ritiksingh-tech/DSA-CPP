
#include <iostream>
using namespace std;

int main() {
    int arr[8] = {10, 20, 10, 30, 20, 10, 40, 30};
    int size = 8;

    bool visited[8] = {false};

    cout << "Element Frequencies:" << endl;

    for (int i = 0; i < size; i++) {

        if (visited[i]) {
            continue;
        }

        int count = 1;

        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = true;
            }
        }

        cout << arr[i] << " occurs " << count << " times" << endl;
    }

    return 0;
}
