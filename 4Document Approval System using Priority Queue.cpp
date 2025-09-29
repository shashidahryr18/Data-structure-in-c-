#include <iostream>
#include <string>
using namespace std;

class Node {
public:
    string docName;
    int priority;
    Node* next;
    Node(string name, int p) {
        docName = name;
        priority = p;
        next = nullptr;
    }
};

class PriorityQueue {
private:
    Node* head;

public:
    PriorityQueue() { head = nullptr; }

    void enqueue(string name, int p) {
        Node* temp = new Node(name, p);

        if (!head || p > head->priority) {
            temp->next = head;
            head = temp;
        } else {
            Node* curr = head;
            while (curr->next && curr->next->priority >= p) {
                curr = curr->next;
            }
            temp->next = curr->next;
            curr->next = temp;
        }
        cout << "Added Document: " << name << " (Priority: " << p << ")\n";
    }

    void dequeue() {
        if (!head) {
            cout << "No documents left to approve!\n";
            return;
        }
        cout << "Approved Document: " << head->docName
             << " (Priority: " << head->priority << ")\n";
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    void display() {
        if (!head) {
            cout << "Queue is Empty!\n";
            return;
        }
        cout << "Approval Queue: ";
        Node* temp = head;
        while (temp) {
            cout << temp->docName << "[P:" << temp->priority << "] -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }
};

int main() {
    PriorityQueue pq;

    cout << "\n--- Document Approval System ---\n";
    pq.enqueue("Staff Report", 1);
    pq.enqueue("Manager Review", 3);
    pq.enqueue("Mid-level Review", 2);
    pq.enqueue("CEO Approval", 5);

    cout << endl;
    pq.display();

    cout << "\nProcessing documents in order:\n";
    pq.dequeue();
    pq.dequeue();
    pq.dequeue();
    pq.dequeue();

    return 0;
}

