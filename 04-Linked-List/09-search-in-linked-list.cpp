#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;
};

// Insert a node at the end
void insertAtEnd(Node*& head, int value) {
    Node* newNode = new Node{value, nullptr};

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

// Display the linked list
void displayList(Node* head) {
    Node* temp = head;

    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL" << endl;
}

// Search for an element
int searchNode(Node* head, int key) {
    int position = 1;
    Node* temp = head;

    while (temp != nullptr) {
        if (temp->data == key) {
            return position;
        }

        temp = temp->next;
        position++;
    }

    return -1;
}

// Free allocated memory
void freeList(Node*& head) {
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    Node* head = nullptr;

    insertAtEnd(head, 10);
    insertAtEnd(head, 20);
    insertAtEnd(head, 30);
    insertAtEnd(head, 40);
    insertAtEnd(head, 50);

    cout << "Linked List: ";
    displayList(head);

    int key = 30;
    int result = searchNode(head, key);

    if (result != -1) {
        cout << "Element " << key
             << " found at position " << result << endl;
    } else {
        cout << "Element " << key
             << " not found in the linked list." << endl;
    }

    freeList(head);

    return 0;
}
