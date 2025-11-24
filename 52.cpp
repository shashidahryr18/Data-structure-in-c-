#include <bits/stdc++.h>
using namespace std;

int findMiddle(stack<int> st) {
    int n = st.size();
    int middleIndex = n / 2; // 0-based index from top

    stack<int> temp;
    for (int i = 0; i < middleIndex; i++) {
        temp.push(st.top());
        st.pop();
    }

    int middleElement = st.top();

    // Restore original stack
    while (!temp.empty()) {
        st.push(temp.top());
        temp.pop();
    }

    return middleElement;
}

int main() {
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);

    cout << "Middle element: " << findMiddle(st) << "\n"; // 3
}
