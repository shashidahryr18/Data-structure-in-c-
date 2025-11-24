#include <bits/stdc++.h>
using namespace std;

struct Node {
    int x, y, steps;
};

bool isValid(int x, int y, int N, vector<vector<bool>> &visited) {
    return x >= 0 && x < N && y >= 0 && y < N && !visited[x][y];
}

int minKnightSteps(int N, pair<int,int> start, pair<int,int> target) {
    vector<vector<bool>> visited(N, vector<bool>(N, false));
    int dx[] = {-2, -1, 1, 2, 2, 1, -1, -2};
    int dy[] = {1, 2, 2, 1, -1, -2, -2, -1};

    queue<Node> q;
    q.push({start.first, start.second, 0});
    visited[start.first][start.second] = true;

    while (!q.empty()) {
        Node cur = q.front(); q.pop();

        if (cur.x == target.first && cur.y == target.second)
            return cur.steps;

        for (int i = 0; i < 8; i++) {
            int nx = cur.x + dx[i];
            int ny = cur.y + dy[i];
            if (isValid(nx, ny, N, visited)) {
                visited[nx][ny] = true;
                q.push({nx, ny, cur.steps + 1});
            }
        }
    }
    return -1; // unreachable
}

int main() {
    int N = 8; // chessboard size
    pair<int,int> start = {0, 0};
    pair<int,int> target = {7, 7};

    int steps = minKnightSteps(N, start, target);
    cout << "Minimum steps: " << steps << "\n";
}
