#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) : data(x), next(nullptr) {}
};

// Append node to list and return new head
Node* append(Node* head, Node* node) {
    if (!head) return node;
    Node* temp = head;
    while (temp->next) temp = temp->next;
    temp->next = node;
    return head;
}

// Partition list into three lists based on pivot
void partition(Node* head, Node* pivot, Node* &less, Node* &equal, Node* &greater) {
    Node* curr = head;
    while (curr) {
        if (curr->data < pivot->data) less = append(less, new Node(curr->data));
        else if (curr->data == pivot->data) equal = append(equal, new Node(curr->data));
        else greater = append(greater, new Node(curr->data));
        curr = curr->next;
    }
}

// Concatenate three lists
Node* concatenate(Node* less, Node* equal, Node* greater) {
    Node* head = nullptr;
    Node* tail = nullptr;

    auto addList = [&](Node* list) {
        if (!list) return;
        if (!head) head = list;
        else tail->next = list;
        while (list->next) list = list->next;
        tail = list;
    };

    addList(less);
    addList(equal);
    addList(greater);

    return head;
}

// QuickSort for Linked List
Node* quickSort(Node* head) {
    if (!head || !head->next) return head;

    Node* pivot = head; // pick first node as pivot
    Node* less = nullptr;
    Node* equal = nullptr;
    Node* greater = nullptr;

    partition(head, pivot, less, equal, greater);

    less = quickSort(less);
    greater = quickSort(greater);

    return concatenate(less, equal, greater);
}

// Helper function to print list
void printList(Node* head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << "\n";
}

int main() {
    Node* head = new Node(3);
    head->next = new Node(5);
    head->next->next = new Node(2);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(1);

    cout << "Original List: ";
    printList(head);

    head = quickSort(head);

    cout << "Sorted List: ";
    printList(head);
}
