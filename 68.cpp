#include <iostream>
#include <queue>
using namespace std;

class Stack {
    queue<int> q1, q2;

public:
    void push(int x) {
        q1.push(x);
    }

    void pop() {
        if (q1.empty()) return;

        // Move all except last
        while (q1.size() > 1) {
            q2.push(q1.front());
            q1.pop();
        }
        q1.pop(); // Remove last

        swap(q1, q2);
    }

    int top() {
        if (q1.empty()) return -1;

        while (q1.size() > 1) {
            q2.push(q1.front());
            q1.pop();
        }

        int res = q1.front();
        q2.push(res);  // keep it
        q1.pop();

        swap(q1, q2);
        return res;
    }

    bool empty() {
        return q1.empty();
    }
};

int main() {
    Stack st;
    st.push(1);
    st.push(2);
    st.push(3);

    cout << st.top() << "\n"; // 3
    st.pop();
    cout << st.top() << "\n"; // 2
}
