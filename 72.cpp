#include <iostream>
using namespace std;

class NQueue {
    int *arr;      // Array to store elements
    int *front;    // Front indices of queues
    int *rear;     // Rear indices of queues
    int *next;     // Next indices
    int free;      // Beginning index of free list
    int n, size;

public:
    NQueue(int n, int size) {
        this->n = n;
        this->size = size;
        arr = new int[size];
        front = new int[n];
        rear = new int[n];
        next = new int[size];

        // Initialize all queues as empty
        for (int i = 0; i < n; i++) {
            front[i] = -1;
            rear[i] = -1;
        }

        // Initialize free list
        for (int i = 0; i < size - 1; i++)
            next[i] = i + 1;
        next[size - 1] = -1;

        free = 0;
    }

    bool isFull() { return free == -1; }
    bool isEmpty(int qn) { return front[qn] == -1; }

    void enqueue(int qn, int x) {
        if (isFull()) {
            cout << "Overflow\n";
            return;
        }

        int i = free;          // Index to insert
        free = next[i];        // Update free to next free slot

        if (isEmpty(qn))
            front[qn] = i;
        else
            next[rear[qn]] = i; // Link new element after rear

        next[i] = -1;           // End of queue
        rear[qn] = i;           // Update rear
        arr[i] = x;
    }

    int dequeue(int qn) {
        if (isEmpty(qn)) {
            cout << "Underflow\n";
            return -1;
        }

        int i = front[qn];      // Index to remove
        front[qn] = next[i];    // Update front

        next[i] = free;          // Add index to free list
        free = i;

        return arr[i];
    }
};

int main() {
    int n = 3, size = 10;
    NQueue q(n, size);

    q.enqueue(0, 10);
    q.enqueue(1, 20);
    q.enqueue(2, 30);
    q.enqueue(1, 40);

    cout << q.dequeue(1) << "\n"; // 20
    cout << q.dequeue(0) << "\n"; // 10
    cout << q.dequeue(2) << "\n"; // 30
}
