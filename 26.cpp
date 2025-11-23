#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int maxHistogram(vector<int> &h) {
    stack<int> st;
    int maxA = 0, n = h.size();

    for (int i = 0; i <= n; i++) {
        while (!st.empty() && (i == n || h[st.top()] >= h[i])) {
            int height = h[st.top()];
            st.pop();
            int width = st.empty() ? i : i - st.top() - 1;
            maxA = max(maxA, height * width);
        }
        st.push(i);
    }
    return maxA;
}

int maxRectangle(vector<vector<int>> &mat) {
    int r = mat.size(), c = mat[0].size();
    vector<int> height(c, 0);
    int maxArea = 0;

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)
            height[j] = (mat[i][j] == 0) ? 0 : height[j] + 1;

        maxArea = max(maxArea, maxHistogram(height));
    }
    return maxArea;
}

int main() {
    vector<vector<int>> mat = {
        {0,1,1,0},
        {1,1,1,1},
        {1,1,1,1},
        {1,1,0,0}
    };
    cout << maxRectangle(mat);
}

