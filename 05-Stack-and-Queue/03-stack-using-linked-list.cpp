#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;
};

class Stack {
private:
    Node* top;

public:
    // Constructor
    Stack() {
        top = nullptr;
    }

    // Push operation
    void push(int value) {
        Node* newNode = new Node{value, top};

        top = newNode;

        cout << value << " pushed into stack." << endl;
    }

    // Pop operation
    void pop() {
        if (top == nullptr) {
            cout << "Stack Underflow!" << endl;
            return;
        }

        Node* temp = top;

        cout << temp->data << " removed from stack." << endl;

        top = top->next;

        delete temp;
    }

    // Display stack
    void display() {
        if (top == nullptr) {
            cout << "Stack is empty." << endl;
            return;
        }

        Node* temp = top;

        cout << "Stack elements: ";

        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    // Destructor
    ~Stack() {
        while (top != nullptr) {
            Node* temp = top;
            top = top->next;
            delete temp;
        }
    }
};

int main() {
    Stack s;

    // Push elements
    s.push(10);
    s.push(20);
    s.push(30);

    cout << "\nBefore Pop:" << endl;
    s.display();

    // Pop operation
    cout << "\nPerforming Pop Operation:" << endl;
    s.pop();

    cout << "\nAfter Pop:" << endl;
    s.display();

    return 0;
}
