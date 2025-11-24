#include <bits/stdc++.h>
using namespace std;

// Function to check if a knows b
bool knows(vector<vector<int>>& M, int a, int b) {
    return M[a][b] == 1;
}

int findCelebrity(vector<vector<int>>& M, int n) {
    stack<int> st;
    for (int i = 0; i < n; i++) st.push(i);

    // Find candidate
    while (st.size() > 1) {
        int A = st.top(); st.pop();
        int B = st.top(); st.pop();

        if (knows(M, A, B))
            st.push(B); // A cannot be celebrity
        else
            st.push(A); // B cannot be celebrity
    }

    int candidate = st.top();

    // Verify candidate
    for (int i = 0; i < n; i++) {
        if (i != candidate && (knows(M, candidate, i) || !knows(M, i, candidate)))
            return -1;
    }

    return candidate;
}

int main() {
    vector<vector<int>> M = {
        {0, 1, 0},
        {0, 0, 0},
        {0, 1, 0}
    };
    int n = 3;
    int celeb = findCelebrity(M, n);
    if (celeb == -1)
        cout << "No celebrity\n";
    else
        cout << "Celebrity is person " << celeb << "\n";
}
