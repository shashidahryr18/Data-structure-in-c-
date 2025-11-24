#include <iostream>
#include <stack>
using namespace std;

void insertAtBottom(stack<int> &st, int x) {
    // Base case: if stack empty, push the element
    if (st.empty()) {
        st.push(x);
        return;
    }

    // Remove the top element
    int top = st.top();
    st.pop();

    // Recursively insert x at bottom
    insertAtBottom(st, x);

    // Push the removed element back
    st.push(top);
}

int main() {
    stack<int> st;

    // Example stack: top -> bottom : 3, 2, 1
    st.push(1);
    st.push(2);
    st.push(3);

    insertAtBottom(st, 0);  // Insert 0 at bottom

    // Print the stack from top to bottom
    while (!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }

    return 0;
}

