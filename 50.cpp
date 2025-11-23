#include <bits/stdc++.h>
using namespace std;

class Queue {
    int* arr;
    int capacity;
    int frontIndex, rearIndex, size;

public:
    Queue(int cap) {
        capacity = cap;
        arr = new int[capacity];
        frontIndex = 0;
        rearIndex = -1;
        size = 0;
    }

    void enqueue(int x) {
        if (size == capacity) {
            cout << "Queue Overflow\n";
            return;
        }
        rearIndex = (rearIndex + 1) % capacity;
        arr[rearIndex] = x;
        size++;
    }

    void dequeue() {
        if (size == 0) {
            cout << "Queue Underflow\n";
            return;
        }
        frontIndex = (frontIndex + 1) % capacity;
        size--;
    }

    int front() {
        if (size == 0) {
            cout << "Queue is empty\n";
            return -1;
        }
        return arr[frontIndex];
    }

    bool isEmpty() {
        return size == 0;
    }
};

int main() {
    Queue q(5);

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << "Front element: " << q.front() << "\n"; // 10
    q.dequeue();
    cout << "Front element after dequeue: " << q.front() << "\n"; // 20
}
