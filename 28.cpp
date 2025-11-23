#include<iostream>
#include<vector>
#include<algorithm>   // <-- Missing header added
using namespace std;

void rotate90(vector<vector<int>> &mat) {
    int n = mat.size();

    // transpose
    for (int i = 0; i < n; i++)
        for (int j = i; j < n; j++)
            swap(mat[i][j], mat[j][i]);

    // reverse rows
    for (int i = 0; i < n; i++)
        reverse(mat[i].begin(), mat[i].end());
}

int main() {
    vector<vector<int>> mat = {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };

    rotate90(mat);

    for (auto &r : mat) {
        for (int x : r) cout << x << " ";
        cout << endl;
    }
}
