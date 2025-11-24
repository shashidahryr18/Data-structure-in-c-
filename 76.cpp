#include <iostream>
#include <queue>
#include <stack>
using namespace std;

void reverseKElements(queue<int> &q, int k) {
    if (q.empty() || k <= 0) return;

    stack<int> st;

    // Step 1: Push first K elements into stack
    for (int i = 0; i < k; i++) {
        st.push(q.front());
        q.pop();
    }

    // Step 2: Enqueue stack elements back
    while (!st.empty()) {
        q.push(st.top());
        st.pop();
    }

    // Step 3: Move remaining elements to back
    int t = q.size() - k;
    for (int i = 0; i < t; i++) {
        q.push(q.front());
        q.pop();
    }
}

int main() {
    queue<int> q;
    for (int i = 1; i <= 8; i++) q.push(i);

    int k = 3;
    reverseKElements(q, k);

    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
}
