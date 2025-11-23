#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) : data(x), next(nullptr) {}
};

// Function to find intersection
Node* getIntersection(Node* head1, Node* head2) {
    Node* p1 = head1;
    Node* p2 = head2;

    // Get lengths
    int len1 = 0, len2 = 0;
    while (p1) { len1++; p1 = p1->next; }
    while (p2) { len2++; p2 = p2->next; }

    // Reset pointers
    p1 = head1; p2 = head2;

    // Move pointer of longer list
    if (len1 > len2) {
        for (int i = 0; i < len1 - len2; i++) p1 = p1->next;
    } else {
        for (int i = 0; i < len2 - len1; i++) p2 = p2->next;
    }

    // Traverse together
    while (p1 && p2) {
        if (p1 == p2) return p1;
        p1 = p1->next;
        p2 = p2->next;
    }

    return nullptr; // no intersection
}

int main() {
    // Create two intersecting lists
    Node* head1 = new Node(1);
    head1->next = new Node(2);
    head1->next->next = new Node(3);

    Node* head2 = new Node(4);
    head2->next = new Node(5);

    Node* intersect = new Node(6);
    intersect->next = new Node(7);

    head1->next->next->next = intersect;
    head2->next->next = intersect;

    Node* res = getIntersection(head1, head2);
    if (res) cout << "Intersection at node with value: " << res->data << "\n";
    else cout << "No intersection\n";
}
