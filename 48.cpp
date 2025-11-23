#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* prev;
    Node(int x) : data(x), next(nullptr), prev(nullptr) {}
};

// Function to reverse DLL in groups of size k
Node* reverseInGroups(Node* head, int k) {
    if (!head || k <= 1) return head;

    Node* current = head;
    Node* newHead = nullptr;
    Node* groupPrev = nullptr;

    while (current) {
        Node* groupStart = current;
        Node* temp = nullptr;
        int count = 0;

        // Reverse k nodes
        while (current && count < k) {
            temp = current->prev;
            current->prev = current->next;
            current->next = temp;
            current = current->prev;
            count++;
        }

        // New head for the first group
        if (!newHead) newHead = temp->prev;

        // Connect previous group with current
        if (groupPrev) {
            groupPrev->next = temp->prev;
            temp->prev->prev = groupPrev;
        }

        groupPrev = groupStart;
    }

    return newHead;
}

// Helper function to print DLL
void printDLL(Node* head) {
    Node* temp = head;
    while (temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "\n";
}

int main() {
    // Create DLL: 1 <-> 2 <-> 3 <-> 4 <-> 5 <-> 6
    Node* head = new Node(1);
    head->next = new Node(2); head->next->prev = head;
    head->next->next = new Node(3); head->next->next->prev = head->next;
    head->next->next->next = new Node(4); head->next->next->next->prev = head->next->next;
    head->next->next->next->next = new Node(5); head->next->next->next->next->prev = head->next->next->next;
    head->next->next->next->next->next = new Node(6); head->next->next->next->next->next->prev = head->next->next->next->next;

    cout << "Original DLL: ";
    printDLL(head);

    int k = 2;
    head = reverseInGroups(head, k);

    cout << "DLL after reversing in groups of " << k << ": ";
    printDLL(head);
}
