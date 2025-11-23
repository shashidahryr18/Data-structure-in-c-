#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* prev;
    Node(int x) : data(x), next(nullptr), prev(nullptr) {}
};

// Function to find pairs with given sum
void findPairs(Node* head, int target) {
    if (!head) return;

    Node* first = head;
    Node* second = head;

    // Move second to the last node
    while (second->next) second = second->next;

    cout << "Pairs with sum " << target << ": ";

    bool found = false;
    while (first != second && first->prev != second) {
        int sum = first->data + second->data;
        if (sum == target) {
            cout << "(" << first->data << "," << second->data << ") ";
            found = true;
            first = first->next;
            second = second->prev;
        }
        else if (sum < target) first = first->next;
        else second = second->prev;
    }

    if (!found) cout << "No pairs found";
    cout << "\n";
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
    // Create sorted DLL: 1 <-> 2 <-> 4 <-> 5 <-> 6 <-> 8 <-> 9
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->prev = head;
    head->next->next = new Node(4);
    head->next->next->prev = head->next;
    head->next->next->next = new Node(5);
    head->next->next->next->prev = head->next->next;
    head->next->next->next->next = new Node(6);
    head->next->next->next->next->prev = head->next->next->next;
    head->next->next->next->next->next = new Node(8);
    head->next->next->next->next->next->prev = head->next->next->next->next;
    head->next->next->next->next->next->next = new Node(9);
    head->next->next->next->next->next->next->prev = head->next->next->next->next->next;

    cout << "DLL: ";
    printDLL(head);

    int target = 7;
    findPairs(head, target);
}
