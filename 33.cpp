#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x){
        data = x;
        next = NULL;
    }
};

// Function to add two linked lists
Node* addTwoLists(Node* l1, Node* l2) {
    Node* dummy = new Node(0);
    Node* curr = dummy;
    int carry = 0;

    while (l1 != NULL || l2 != NULL || carry) {
        int sum = carry;

        if (l1 != NULL) {
            sum += l1->data;
            l1 = l1->next;
        }

        if (l2 != NULL) {
            sum += l2->data;
            l2 = l2->next;
        }

        carry = sum / 10;
        curr->next = new Node(sum % 10);
        curr = curr->next;
    }

    return dummy->next;
}

// Utility function to print list
void printList(Node* head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

// Example main to test
int main() {
    // First number: 243 (3 -> 4 -> 2)
    Node* l1 = new Node(3);
    l1->next = new Node(4);
    l1->next->next = new Node(2);

    // Second number: 564 (4 -> 6 -> 5)
    Node* l2 = new Node(4);
    l2->next = new Node(6);
    l2->next->next = new Node(5);

    Node* result = addTwoLists(l1, l2);

    cout << "Result List: ";
    printList(result);

    return 0;
}

