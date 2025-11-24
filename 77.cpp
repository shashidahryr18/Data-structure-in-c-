#include <iostream>
#include <queue>
#include <stack>
using namespace std;

void interleaveQueue(queue<int> &q) {
    if (q.empty() || q.size() % 2 != 0) return;

    int n = q.size() / 2;
    stack<int> st;

    // Step 1: Push first half into stack
    for (int i = 0; i < n; i++) {
        st.push(q.front());
        q.pop();
    }

    // Step 2: Enqueue stack elements back
    while (!st.empty()) {
        q.push(st.top());
        st.pop();
    }

    // Step 3: Move first half to back
    for (int i = 0; i < n; i++) {
        q.push(q.front());
        q.pop();
    }

    // Step 4: Push first half into stack again
    for (int i = 0; i < n; i++) {
        st.push(q.front());
        q.pop();
    }

    // Step 5: Interleave stack and queue
    while (!st.empty()) {
        q.push(st.top());
        st.pop();

        q.push(q.front());
        q.pop();
    }
}

int main() {
    queue<int> q;
    for (int i = 1; i <= 8; i++) q.push(i);

    interleaveQueue(q);

    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
}
