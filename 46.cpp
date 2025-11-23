#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* prev;
    Node(int x) : data(x), next(nullptr), prev(nullptr) {}
};

// Function to sort k-sorted DLL
Node* sortKSortedDLL(Node* head, int k) {
    if (!head) return nullptr;

    priority_queue<int, vector<int>, greater<int>> pq;
    Node* newHead = nullptr;
    Node* last = nullptr;
    Node* curr = head;

    // Step 1: Push first k+1 elements into min-heap
    for (int i = 0; i <= k && curr; i++) {
        pq.push(curr->data);
        curr = curr->next;
    }

    // Step 2: Process rest of the list
    while (curr) {
        int val = pq.top(); pq.pop();

        // Create node and attach
        Node* temp = new Node(val);
        if (!newHead) newHead = temp;
        else {
            last->next = temp;
            temp->prev = last;
        }
        last = temp;

        // Push next element from list
        pq.push(curr->data);
        curr = curr->next;
    }

    // Step 3: Empty remaining elements from heap
    while (!pq.empty()) {
        int val = pq.top(); pq.pop();
        Node* temp = new Node(val);
        if (!newHead) newHead = temp;
        else {
            last->next = temp;
            temp->prev = last;
        }
        last = temp;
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
    // Create k-sorted DLL: 3 <-> 6 <-> 2 <-> 12 <-> 56 <-> 8
    Node* head = new Node(3);
    head->next = new Node(6); head->next->prev = head;
    head->next->next = new Node(2); head->next->next->prev = head->next;
    head->next->next->next = new Node(12); head->next->next->next->prev = head->next->next;
    head->next->next->next->next = new Node(56); head->next->next->next->next->prev = head->next->next->next;
    head->next->next->next->next->next = new Node(8); head->next->next->next->next->next->prev = head->next->next->next->next;

    int k = 2;
    cout << "Original k-sorted DLL: ";
    printDLL(head);

    Node* sortedHead = sortKSortedDLL(head, k);

    cout << "Sorted DLL: ";
    printDLL(sortedHead);
}
