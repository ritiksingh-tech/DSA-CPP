
#include <iostream>
using namespace std;

// Structure of a linked list node
struct Node {
    int data;
    Node* next;
};

// Function to delete the first node
void deleteFromBeginning(Node*& head) {

    // Check if linked list is empty
    if (head == nullptr) {
        cout << "Linked List is empty!" << endl;
        return;
    }

    // Store the first node
    Node* temp = head;

    // Move head to the next node
    head = head->next;

    // Delete the old first node
    delete temp;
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
    third->data = 30;
    third->next = nullptr;

    // Connect second and third node
    second->next = third;

    cout << "Before deletion: ";
    displayList(head);

    // Delete first node
    deleteFromBeginning(head);

    cout << "After deletion: ";
    displayList(head);

    // Free remaining memory
    Node* temp;

    while (head != nullptr) {
        temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}
