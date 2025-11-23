#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* prev;
    Node(int x) : data(x), next(nullptr), prev(nullptr) {}
};

// Function to rotate DLL by N nodes
Node* rotateDLL(Node* head, int N) {
    if (!head || N == 0) return head;

    // Count length of DLL
    Node* temp = head;
    int len = 1;
    while (temp->next) {
        temp = temp->next;
        len++;
    }
    Node* tail = temp;

    N = N % len; // Handle N >= len
    if (N == 0) return head;

    // Traverse to N-th node
    Node* NthNode = head;
    for (int i = 1; i < N; i++) {
        NthNode = NthNode->next;
    }

    Node* newHead = NthNode->next;

    // Update pointers
    NthNode->next = nullptr;
    if (newHead) newHead->prev = nullptr;

    tail->next = head;
    head->prev = tail;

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
    // Create DLL: 1 <-> 2 <-> 3 <-> 4 <-> 5
    Node* head = new Node(1);
    head->next = new Node(2); head->next->prev = head;
    head->next->next = new Node(3); head->next->next->prev = head->next;
    head->next->next->next = new Node(4); head->next->next->next->prev = head->next->next;
    head->next->next->next->next = new Node(5); head->next->next->next->next->prev = head->next->next->next;

    cout << "Original DLL: ";
    printDLL(head);

    int N = 2;
    head = rotateDLL(head, N);

    cout << "DLL after rotating by " << N << " nodes: ";
    printDLL(head);
}
