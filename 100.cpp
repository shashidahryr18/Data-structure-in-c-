#include <bits/stdc++.h>
using namespace std;

int dx[8] = {-1,-1,-1,0,0,1,1,1};
int dy[8] = {-1,0,1,-1,1,-1,0,1};

bool isValid(int x, int y, int n, int m) {
    return x >=0 && x < n && y >=0 && y < m;
}

int dfs(vector<vector<char>> &grid, string &word, int i, int j, int k, vector<vector<bool>> &visited) {
    if (k == word.size()) return 1; // found the word

    int n = grid.size();
    int m = grid[0].size();
    visited[i][j] = true;
    int count = 0;

    for (int dir = 0; dir < 8; dir++) {
        int ni = i + dx[dir];
        int nj = j + dy[dir];

        if (isValid(ni, nj, n, m) && !visited[ni][nj] && grid[ni][nj] == word[k])
            count += dfs(grid, word, ni, nj, k+1, visited);
    }

    visited[i][j] = false; // backtrack
    return count;
}

int countWord(vector<vector<char>> &grid, string word) {
    int n = grid.size();
    int m = grid[0].size();
    int total = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == word[0]) {
                vector<vector<bool>> visited(n, vector<bool>(m, false));
                total += dfs(grid, word, i, j, 1, visited);
            }
        }
    }

    return total;
}

int main() {
    vector<vector<char>> grid = {
        {'A','B','C'},
        {'D','E','F'},
        {'G','H','I'}
    };

    string word = "BE";
    cout << "Occurrences of " << word << ": " << countWord(grid, word) << "\n";
}
