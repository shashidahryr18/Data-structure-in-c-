#include <iostream>
#include <string>
using namespace std;

class Node {
public:
    int data;
    int priority;
    Node* next;
    Node(int d, int p) {
        data = d;
        priority = p;
        next = nullptr;
    }
};

class PriorityQueue {
private:
    Node* head;

public:
    PriorityQueue() { head = nullptr; }

    void enqueue(int value, int p) {
        Node* temp = new Node(value, p);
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
    }

    void dequeue() {
        if (!head) {
            cout << "Priority Queue Empty\n";
            return;
        }
        cout << "Removed: " << head->data << " (Priority " << head->priority << ")\n";
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    void display() {
        Node* temp = head;
        cout << "Queue: ";
        while (temp) {
            cout << temp->data << "[P:" << temp->priority << "] -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }
};

int main() {
    PriorityQueue pq;

    pq.enqueue(10, 2);
    pq.enqueue(20, 5);
    pq.enqueue(30, 1);
    pq.enqueue(40, 3);

    pq.display();

    pq.dequeue();
    pq.display();

    return 0;
}
