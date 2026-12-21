
#include <iostream>
using namespace std;

// Structure of a linked list node
struct Node {
    int data;
    Node* next;
};

// Function to insert a node at beginning
void insertAtBeginning(Node*& head, int value) {

    // Create a new node
    Node* newNode = new Node();

    // Assign data to new node
    newNode->data = value;

    // Connect new node to current head
    newNode->next = head;

    // Update head to new node
    head = newNode;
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
    head->data = 20;
    head->next = nullptr;

    // Create second node
    Node* second = new Node();
    second->data = 30;
    second->next = nullptr;

    head->next = second;

    cout << "Before insertion: ";
    displayList(head);

    // Insert 10 at beginning
    insertAtBeginning(head, 10);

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
