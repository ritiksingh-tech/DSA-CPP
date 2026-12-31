#include <iostream>
using namespace std;

#define SIZE 5

class Stack {
private:
    int arr[SIZE];
    int top;

public:
    // Constructor
    Stack() {
        top = -1;
    }

    // Push operation
    void push(int value) {
        if (top == SIZE - 1) {
            cout << "Stack Overflow!" << endl;
            return;
        }

        arr[++top] = value;

        cout << value << " pushed into stack." << endl;
    }

    // Pop operation
    void pop() {
        if (top == -1) {
            cout << "Stack Underflow!" << endl;
            return;
        }

        cout << arr[top] << " removed from stack." << endl;
        top--;
    }

    // Display stack
    void display() {
        if (top == -1) {
            cout << "Stack is empty." << endl;
            return;
        }

        cout << "Stack elements: ";

        for (int i = top; i >= 0; i--) {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main() {
    Stack s;

    // Push elements
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    cout << "\nBefore Pop:" << endl;
    s.display();

    // Remove top element
    cout << "\nPerforming Pop Operation:" << endl;
    s.pop();

    cout << "\nAfter Pop:" << endl;
    s.display();

    return 0;
}
