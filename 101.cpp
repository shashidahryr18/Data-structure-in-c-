#include <bits/stdc++.h>
using namespace std;

// 8 directions
int dx[8] = {-1,-1,-1,0,0,1,1,1};
int dy[8] = {-1,0,1,-1,1,-1,0,1};

bool isValid(int x, int y, int n, int m) {
    return x >= 0 && x < n && y >= 0 && y < m;
}

bool dfs(vector<vector<char>> &grid, string &word, int i, int j, int k, vector<vector<bool>> &visited) {
    if (k == word.size()) return true; // found the word

    int n = grid.size();
    int m = grid[0].size();
    visited[i][j] = true;

    for (int dir = 0; dir < 8; dir++) {
        int ni = i + dx[dir];
        int nj = j + dy[dir];

        if (isValid(ni, nj, n, m) && !visited[ni][nj] && grid[ni][nj] == word[k]) {
            if (dfs(grid, word, ni, nj, k + 1, visited)) return true;
        }
    }

    visited[i][j] = false; // backtrack
    return false;
}

bool exist(vector<vector<char>> &grid, string word) {
    int n = grid.size();
    int m = grid[0].size();

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == word[0]) {
                vector<vector<bool>> visited(n, vector<bool>(m, false));
                if (dfs(grid, word, i, j, 1, visited)) return true;
            }
        }
    }

    return false;
}

int main() {
    vector<vector<char>> grid = {
        {'A','B','C','E'},
        {'S','F','C','S'},
        {'A','D','E','E'}
    };

    vector<string> words = {"ABCCED", "SEE", "ABCB"};
    for (auto &w : words) {
        cout << w << " : " << (exist(grid, w) ? "Found" : "Not Found") << "\n";
    }
}
