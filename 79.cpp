#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int minTimeToRotAllOranges(vector<vector<int>> &grid) {
    int n = grid.size();
    int m = grid[0].size();
    queue<pair<int,int>> q;
    int fresh = 0;

    // Push initial rotten oranges
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == 2) q.push({i,j});
            else if (grid[i][j] == 1) fresh++;
        }
    }

    if (fresh == 0) return 0; // No fresh oranges

    int time = 0;
    int dx[4] = {-1, 0, 1, 0};
    int dy[4] = {0, 1, 0, -1};

    while (!q.empty()) {
        int sz = q.size();
        bool rottenThisMinute = false;

        for (int i = 0; i < sz; i++) {
            auto [x, y] = q.front(); q.pop();

            for (int d = 0; d < 4; d++) {
                int nx = x + dx[d];
                int ny = y + dy[d];

                if (nx >=0 && nx < n && ny >=0 && ny < m && grid[nx][ny] == 1) {
                    grid[nx][ny] = 2;
                    q.push({nx, ny});
                    fresh--;
                    rottenThisMinute = true;
                }
            }
        }

        if (rottenThisMinute) time++;
    }

    return fresh == 0 ? time : -1;
}

int main() {
    vector<vector<int>> grid = {
        {2,1,1},
        {1,1,0},
        {0,1,1}
    };

    cout << "Minimum time: " << minTimeToRotAllOranges(grid) << "\n";
}
