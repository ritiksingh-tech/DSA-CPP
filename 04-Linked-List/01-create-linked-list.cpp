
#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;
};

int main() {

    // Create first node
    Node* first = new Node();
    first->data = 10;
    first->next = nullptr;

    // Create second node
    Node* second = new Node();
    second->data = 20;
    second->next = nullptr;

    // Connect first node to second node
    first->next = second;

    // Create third node
    Node* third = new Node();
    third->data = 30;
    third->next = nullptr;

    // Connect second node to third node
    second->next = third;

    // Display linked list
    Node* temp = first;

    cout << "Linked List: ";

    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL" << endl;

    // Free allocated memory
    delete first;
    delete second;
    delete third;

    return 0;
}

