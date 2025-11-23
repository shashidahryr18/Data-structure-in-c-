#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) : data(x), next(nullptr) {}
};

Node* getIntersection(Node* head1, Node* head2) {
    Node* dummy = new Node(0); // dummy head
    Node* tail = dummy;

    Node* p1 = head1;
    Node* p2 = head2;

    while (p1 && p2) {
        if (p1->data == p2->data) {
            tail->next = new Node(p1->data);
            tail = tail->next;
            p1 = p1->next;
            p2 = p2->next;
        } else if (p1->data < p2->data) {
            p1 = p1->next;
        } else {
            p2 = p2->next;
        }
    }

    return dummy->next;
}

// Helper function to print linked list
void printList(Node* head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << "\n";
}

int main() {
    // List1: 1->2->4->6
    Node* head1 = new Node(1);
    head1->next = new Node(2);
    head1->next->next = new Node(4);
    head1->next->next->next = new Node(6);

    // List2: 2->4->6->8
    Node* head2 = new Node(2);
    head2->next = new Node(4);
    head2->next->next = new Node(6);
    head2->next->next->next = new Node(8);

    Node* intersect = getIntersection(head1, head2);
    cout << "Intersection List: ";
    printList(intersect);
}
