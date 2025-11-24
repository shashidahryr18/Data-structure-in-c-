#include <iostream>
#include <stack>
using namespace std;

// Insert x into the stack in sorted order
void sortedInsert(stack<int> &st, int x) {
    // Base: if stack empty OR top element <= x, push x
    if (st.empty() || st.top() <= x) {
        st.push(x);
        return;
    }

    // Otherwise pop top and recurse
    int top = st.top();
    st.pop();

    sortedInsert(st, x);

    // Push back the removed element
    st.push(top);
}

// Sort the stack using recursion
void sortStack(stack<int> &st) {
    if (st.empty())
        return;

    int top = st.top();
    st.pop();

    // Recursively sort remaining stack
    sortStack(st);

    // Insert top element in sorted order
    sortedInsert(st, top);
}

int main() {
    stack<int> st;
    st.push(5);
    st.push(1);
    st.push(3);
    st.push(4);
    st.push(2);

    sortStack(st);

    // Print sorted stack (top to bottom)
    while (!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }
}
