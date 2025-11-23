#include<iostream>
#include<vector>
#include<map>
using namespace std;

void commonElements(vector<vector<int>> &mat) {
    int r = mat.size(), c = mat[0].size();
    map<int,int> mp;

    for (int j = 0; j < c; j++)
        mp[mat[0][j]] = 1;

    for (int i = 1; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (mp[mat[i][j]] == i)
                mp[mat[i][j]]++;
        }
    }

    for (auto &x : mp)
        if (x.second == r)
            cout << x.first << " ";
}

int main() {
    vector<vector<int>> mat = {
        {1, 2, 1, 4, 8},
        {3, 7, 8, 5, 1},
        {8, 7, 7, 3, 1},
        {8, 1, 2, 7, 9},
    };
    commonElements(mat);
}

