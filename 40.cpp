#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) : data(x), next(nullptr) {}
};

// Function to split circular linked list
void splitCircularList(Node* head, Node* &head1, Node* &head2) {
    if (!head || !head->next) {
        head1 = head;
        head2 = nullptr;
        return;
    }

    Node* slow = head;
    Node* fast = head;

    // Find middle using fast & slow pointers
    while (fast->next != head && fast->next->next != head) {
        slow = slow->next;
        fast = fast->next->next;
    }

    // Set heads of two halves
    head1 = head;
    head2 = slow->next;

    // Make first half circular
    slow->next = head1;

    // Make second half circular
    if (fast->next->next == head) fast = fast->next;
    fast->next = head2;
}

// Helper function to print circular linked list
void printCircularList(Node* head) {
    if (!head) return;
    Node* temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << "\n";
}

int main() {
    // Create circular linked list: 1->2->3->4->5->1
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);
    head->next->next->next->next->next = head; // make it circular

    Node* head1 = nullptr;
    Node* head2 = nullptr;

    splitCircularList(head, head1, head2);

    cout << "First Half: ";
    printCircularList(head1);

    cout << "Second Half: ";
    printCircularList(head2);
}
