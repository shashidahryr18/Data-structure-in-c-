#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* prev;
    Node(int x) : data(x), next(nullptr), prev(nullptr) {}
};

// Count triplets in sorted DLL
int countTriplets(Node* head, int X) {
    if (!head) return 0;

    int count = 0;

    // Move last pointer to end
    Node* last = head;
    while (last->next) last = last->next;

    // Fix first node one by one
    for (Node* current = head; current != nullptr && current->next != nullptr && current->next->next != nullptr; current = current->next) {
        Node* first = current->next;
        Node* second = last;

        while (first != nullptr && second != nullptr && first != second && second->next != first) {
            int sum = current->data + first->data + second->data;
            if (sum == X) {
                count++;
                first = first->next;
                second = second->prev;
            }
            else if (sum < X) first = first->next;
            else second = second->prev;
        }
    }

    return count;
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
    head->next = new Node(2); head->next->prev = head;
    head->next->next = new Node(4); head->next->next->prev = head->next;
    head->next->next->next = new Node(5); head->next->next->next->prev = head->next->next;
    head->next->next->next->next = new Node(6); head->next->next->next->next->prev = head->next->next->next;
    head->next->next->next->next->next = new Node(8); head->next->next->next->next->next->prev = head->next->next->next->next;
    head->next->next->next->next->next->next = new Node(9); head->next->next->next->next->next->next->prev = head->next->next->next->next->next;

    cout << "DLL: ";
    printDLL(head);

    int X = 17;
    int result = countTriplets(head, X);
    cout << "Number of triplets with sum " << X << ": " << result << "\n";
}
