#include<iostream>
#include<vector>
using namespace std;

int rowWithMax1s(vector<vector<int>> &mat) {
    int r = mat.size(), c = mat[0].size();
    int max_row = -1, j = c - 1;

    for (int i = 0; i < r; i++) {
        while (j >= 0 && mat[i][j] == 1) {
            j--;
            max_row = i;
        }
    }
    return max_row;
}

int main() {
    vector<vector<int>> mat = {
        {0, 0, 0, 1},
        {0, 1, 1, 1},
        {1, 1, 1, 1}
    };
    cout << rowWithMax1s(mat);
}

