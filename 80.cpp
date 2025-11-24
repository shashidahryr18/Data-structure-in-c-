#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<vector<int>> nearestCellWith1(vector<vector<int>> &mat) {
    int n = mat.size();
    int m = mat[0].size();
    vector<vector<int>> dist(n, vector<int>(m, INT_MAX));
    queue<pair<int,int>> q;

    // Push all 1s into queue
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (mat[i][j] == 1) {
                dist[i][j] = 0;
                q.push({i,j});
            }
        }
    }

    int dx[4] = {-1, 0, 1, 0};
    int dy[4] = {0, 1, 0, -1};

    while (!q.empty()) {
        auto [x, y] = q.front(); q.pop();

        for (int d = 0; d < 4; d++) {
            int nx = x + dx[d];
            int ny = y + dy[d];

            if (nx >=0 && nx < n && ny >=0 && ny < m && dist[nx][ny] > dist[x][y] + 1) {
                dist[nx][ny] = dist[x][y] + 1;
                q.push({nx, ny});
            }
        }
    }

    return dist;
}

int main() {
    vector<vector<int>> mat = {
        {0,0,0},
        {0,1,0},
        {1,0,0}
    };

    vector<vector<int>> ans = nearestCellWith1(mat);

    for (auto &row : ans) {
        for (int val : row) cout << val << " ";
        cout << "\n";
    }
}
