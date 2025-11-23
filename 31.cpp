#include<iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = NULL;
    }
};

// Insert a node at the front
void pushFront(Node* &head, int x) {
    Node* t = new Node(x);
    t->next = head;
    head = t;
}

// Print linked list
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    Node* head = NULL;

    pushFront(head, 10);
    pushFront(head, 20);
    pushFront(head, 30);

    printList(head);

    return 0;
}

