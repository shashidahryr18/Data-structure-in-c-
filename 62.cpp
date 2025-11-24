#include <iostream>
#include <stack>
using namespace std;

// Insert element at the bottom of stack
void insertAtBottom(stack<int> &st, int x) {
    if (st.empty()) {
        st.push(x);
        return;
    }

    int top = st.top();
    st.pop();
    insertAtBottom(st, x);
    st.push(top);
}

// Reverse stack using recursion
void reverseStack(stack<int> &st) {
    if (st.empty())
        return;

    int top = st.top();
    st.pop();

    // Recursively reverse remaining stack
    reverseStack(st);

    // Insert removed element at the bottom
    insertAtBottom(st, top);
}

int main() {
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);

    reverseStack(st);

    while (!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }
}
