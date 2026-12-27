
#include <iostream>
using namespace std;

// Structure of a linked list node
struct Node {
    int data;
    Node* next;
};

// Function to insert a node at the end
void insertAtEnd(Node*& head, int value) {

    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* temp = head;

    while (temp->next != nullptr) {
        temp = temp->next;
    }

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

// Case 1: Delete node from a given position
void deleteFromPosition(Node*& head, int position) {

    if (head == nullptr || position < 1) {
        cout << "Invalid position!" << endl;
        return;
    }

    Node* temp = head;

    // Delete first node if position is 1
    if (position == 1) {
        head = head->next;
        delete temp;
        return;
    }

    // Move to the previous node
    for (int i = 1; i < position - 1 && temp != nullptr; i++) {
        temp = temp->next;
    }

    if (temp == nullptr || temp->next == nullptr) {
        cout << "Invalid position!" << endl;
        return;
    }

    Node* nodeToDelete = temp->next;

    temp->next = nodeToDelete->next;

    delete nodeToDelete;
}

// Case 2: Delete last node
void deleteFromEnd(Node*& head) {

    if (head == nullptr) {
        cout << "Linked List is empty!" << endl;
        return;
    }

    if (head->next == nullptr) {
        delete head;
        head = nullptr;
        return;
    }

    Node* temp = head;

    while (temp->next->next != nullptr) {
        temp = temp->next;
    }

    delete temp->next;
    temp->next = nullptr;
}

// Case 3: Delete node by given value
void deleteByValue(Node*& head, int value) {

    if (head == nullptr) {
        cout << "Linked List is empty!" << endl;
        return;
    }

    // If first node contains the value
    if (head->data == value) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    Node* temp = head;

    // Find the node before the matching node
    while (temp->next != nullptr &&
           temp->next->data != value) {
        temp = temp->next;
    }

    if (temp->next == nullptr) {
        cout << "Value not found!" << endl;
        return;
    }

    Node* nodeToDelete = temp->next;

    temp->next = nodeToDelete->next;

    delete nodeToDelete;
}

// Function to free all remaining nodes
void freeList(Node*& head) {

    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {

    Node* head = nullptr;

    // Create linked list
    insertAtEnd(head, 10);
    insertAtEnd(head, 20);
    insertAtEnd(head, 30);
    insertAtEnd(head, 40);
    insertAtEnd(head, 50);

    cout << "Original Linked List: ";
    displayList(head);

    // Case 1: Delete node at position 3
    cout << "\n1. Delete from position 3:" << endl;
    deleteFromPosition(head, 3);
    displayList(head);

    // Case 2: Delete last node
    cout << "\n2. Delete from end:" << endl;
    deleteFromEnd(head);
    displayList(head);

    // Case 3: Delete node with value 20
    cout << "\n3. Delete node with value 20:" << endl;
    deleteByValue(head, 20);
    displayList(head);

    // Free remaining memory
    freeList(head);

    return 0;
}
