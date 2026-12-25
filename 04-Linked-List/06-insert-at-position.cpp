
#include <iostream>
using namespace std;

// Structure of a linked list node
struct Node {
    int data;
    Node* next;
};

// Function to insert a node at a specific position
void insertAtPosition(Node*& head, int value, int position) {

    // Create a new node
    Node* newNode = new Node();

    newNode->data = value;
    newNode->next = nullptr;

    // If position is 1, insert at beginning
    if (position == 1) {
        newNode->next = head;
        head = newNode;
        return;
    }

    // Start from the first node
    Node* temp = head;

    // Move to the node before the required position
    for (int i = 1; i < position - 1 && temp != nullptr; i++) {
        temp = temp->next;
    }

    // Check whether position is valid
    if (temp == nullptr) {
        cout << "Invalid position!" << endl;
        delete newNode;
        return;
    }

    // Connect new node with the next node
    newNode->next = temp->next;

    // Connect previous node with new node
    temp->next = newNode;
}

// Function to display linked list
void displayList(Node* head) {

    Node* temp = head;

    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL" << endl;
}

int main() {

    // Create first node
    Node* head = new Node();
    head->data = 10;
    head->next = nullptr;

    // Create second node
    Node* second = new Node();
    second->data = 20;
    second->next = nullptr;

    // Connect first and second node
    head->next = second;

    // Create third node
    Node* third = new Node();
    third->data = 40;
    third->next = nullptr;

    // Connect second and third node
    second->next = third;

    cout << "Before insertion: ";
    displayList(head);

    // Insert 30 at position 3
    insertAtPosition(head, 30, 3);

    cout << "After insertion: ";
    displayList(head);

    // Free allocated memory
    Node* temp;

    while (head != nullptr) {
        temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}
