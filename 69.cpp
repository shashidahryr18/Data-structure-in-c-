#include <iostream>
#include <deque>
using namespace std;

class Stack {
    deque<int> dq;

public:
    // Push element to the top
    void push(int x) {
        dq.push_back(x);  // top at back
    }

    // Remove top element
    void pop() {
        if (!dq.empty())
            dq.pop_back();
    }

    // Return top element
    int top() {
        if (!dq.empty())
            return dq.back();
        return -1; // stack empty
    }

    // Check if stack is empty
    bool empty() {
        return dq.empty();
    }

    // Return stack size
    int size() {
        return dq.size();
    }
};

int main() {
    Stack st;
    st.push(10);
    st.push(20);
    st.push(30);

    cout << st.top() << "\n"; // 30
    st.pop();
    cout << st.top() << "\n";
}
