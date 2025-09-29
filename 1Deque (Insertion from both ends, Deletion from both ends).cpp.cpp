#include <iostream>
using namespace std;

class Deque {
private:
    int arr[20];
    int front, rear, size;

public:
    Deque(int s = 20) {
        front = -1;
        rear = 0;
        size = s;
    }

    bool isFull() {
        return ((front == 0 && rear == size - 1) || (front == rear + 1));
    }

    bool isEmpty() {
        return (front == -1);
    }

    void insertFront(int key) {
        if (isFull()) {
            cout << "Deque Overflow\n";
            return;
        }
        if (front == -1) {
            front = rear = 0;
        } else if (front == 0) {
            front = size - 1;
        } else {
            front--;
        }
        arr[front] = key;
    }

    void insertRear(int key) {
        if (isFull()) {
            cout << "Deque Overflow\n";
            return;
        }
        if (front == -1) {
            front = rear = 0;
        } else if (rear == size - 1) {
            rear = 0;
        } else {
            rear++;
        }
        arr[rear] = key;
    }

    void deleteFront() {
        if (isEmpty()) {
            cout << "Deque Underflow\n";
            return;
        }
        if (front == rear) { // only one element
            front = -1;
            rear = -1;
        } else if (front == size - 1) {
            front = 0;
        } else {
            front++;
        }
    }

    void deleteRear() {
        if (isEmpty()) {
            cout << "Deque Underflow\n";
            return;
        }
        if (front == rear) {
            front = -1;
            rear = -1;
        } else if (rear == 0) {
            rear = size - 1;
        } else {
            rear--;
        }
    }

    int getFront() {
        if (isEmpty()) {
            cout << "Deque is Empty\n";
            return -1;
        }
        return arr[front];
    }

    int getRear() {
        if (isEmpty()) {
            cout << "Deque is Empty\n";
            return -1;
        }
        return arr[rear];
    }
};

int main() {
    Deque dq(5);

    dq.insertRear(10);
    dq.insertRear(20);
    cout << "Rear element: " << dq.getRear() << endl;

    dq.insertFront(5);
    cout << "Front element: " << dq.getFront() << endl;

    dq.deleteFront();
    cout << "After deleting front, new front: " << dq.getFront() << endl;

    dq.deleteRear();
    cout << "After deleting rear, new rear: " << dq.getRear() << endl;

    return 0;
}
