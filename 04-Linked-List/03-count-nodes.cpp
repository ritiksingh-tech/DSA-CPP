
#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;
};

// Function to count total nodes
int countNodes(Node* head) {

    int count = 0;

    // Start from the first node
    Node* temp = head;

    // Traverse until NULL is reached
    while (temp != nullptr) {

        // Increase count for every node
        count++;

        // Move to the next node
        temp = temp->next;
    }

    return count;
}

int main() {

    // Create three nodes
    Node* first = new Node{10, nullptr};
    Node* second = new Node{20, nullptr};
    Node* third = new Node{30, nullptr};

    // Connect the nodes
    first->next = second;
    second->next = third;

    // Count total nodes
    int total = countNodes(first);

    cout << "Total Nodes: " << total << endl;

    // Free allocated memory
    delete first;
    delete second;
    delete third;

    return 0;
}
