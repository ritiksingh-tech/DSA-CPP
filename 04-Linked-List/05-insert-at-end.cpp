
#include <iostream>
using namespace std;

// Structure of a linked list node
struct Node {
    int data;
    Node* next;
};

// Function to insert a new node at the end
void insertAtEnd(Node*& head, int value) {

    // Create a new node
    Node* newNode = new Node();

    newNode->data = value;
    newNode->next = nullptr;

    // If linked list is empty
    if (head == nullptr) {
        head = newNode;
        return;
    }

    // Start from the first node
    Node* temp = head;

    // Move to the last node
    while (temp->next != nullptr) {
        temp = temp->next;
    }

    // Connect last node to new node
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

    // Create the first node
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
    third->data = 30;
    third->next = nullptr;

    // Connect second and third node
    second->next = third;

    cout << "Before insertion: ";
    displayList(head);

    // Insert 40 at the end
    insertAtEnd(head, 40);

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
