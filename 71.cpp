#include <iostream>
#include <stack>
using namespace std;

class Queue {
    stack<int> s1, s2;

    void transfer() {
        while (!s1.empty()) {
            s2.push(s1.top());
            s1.pop();
        }
    }

public:
    void enqueue(int x) {
        s1.push(x);
    }

    void dequeue() {
        if (s2.empty()) transfer();
        if (!s2.empty()) s2.pop();
    }

    int front() {
        if (s2.empty()) transfer();
        if (!s2.empty()) return s2.top();
        return -1; // empty
    }

    bool empty() {
        return s1.empty() && s2.empty();
    }
};

int main() {
    Queue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << q.front() << "\n"; // 10
    q.dequeue();
    cout << q.front() << "\n"; // 20
}
