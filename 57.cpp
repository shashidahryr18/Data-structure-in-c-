#include <bits/stdc++.h>
using namespace std;

vector<int> nextGreaterElement(vector<int>& arr) {
    int n = arr.size();
    vector<int> nge(n);
    stack<int> st;

    // Traverse from right to left
    for (int i = n - 1; i >= 0; i--) {
        // Remove smaller elements
        while (!st.empty() && st.top() <= arr[i])
            st.pop();

        // Set NGE
        nge[i] = st.empty() ? -1 : st.top();

        // Push current element
        st.push(arr[i]);
    }

    return nge;
}

int main() {
    vector<int> arr = {4, 5, 2, 25};
    vector<int> nge = nextGreaterElement(arr);

    cout << "Next Greater Elements: ";
    for (int x : nge)
        cout << x << " ";
    cout << "\n";
}
