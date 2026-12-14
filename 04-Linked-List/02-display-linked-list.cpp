
#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;
};

// Function to display linked list
void displayList(Node* head) {

    // Start from the first node
    Node* temp = head;

    cout << "Linked List: ";

    // Traverse until NULL is reached
    while (temp != nullptr) {

        cout << temp->data << " -> ";

        // Move to the next node
        temp = temp->next;
    }

    cout << "NULL" << endl;
}

int main() {

    // Create three nodes
    Node* first = new Node{10, nullptr};
    Node* second = new Node{20, nullptr};
    Node* third = new Node{30, nullptr};

    // Connect the nodes
    first->next = second;
    second->next = third;

    // Display the linked list
    displayList(first);

    // Free allocated memory
    delete first;
    delete second;
    delete third;

    return 0;
}
