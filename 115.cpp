#include <bits/stdc++.h>
using namespace std;

bool isSafe(int x, int y, int N, int M, vector<vector<int>> &maze, vector<vector<bool>> &visited) {
    return x >= 0 && x < N && y >= 0 && y < M && maze[x][y] == 1 && !visited[x][y];
}

bool DFS(int x, int y, int N, int M, vector<vector<int>> &maze, vector<vector<bool>> &visited) {
    if (x == N - 1 && y == M - 1) return true; // reached destination
    visited[x][y] = true;

    int dx[] = { -1, 1, 0, 0 };
    int dy[] = { 0, 0, -1, 1 };

    for (int dir = 0; dir < 4; dir++) {
        int nx = x + dx[dir];
        int ny = y + dy[dir];
        if (isSafe(nx, ny, N, M, maze, visited)) {
            if (DFS(nx, ny, N, M, maze, visited))
                return true;
        }
    }
    return false;
}

int main() {
    vector<vector<int>> maze = {
        {1, 0, 1, 1},
        {1, 1, 1, 0},
        {0, 0, 1, 1},
        {1, 1, 1, 1}
    };

    int N = maze.size();
    int M = maze[0].size();
    vector<vector<bool>> visited(N, vector<bool>(M, false));

    if (DFS(0, 0, N, M, maze, visited))
        cout << "Path exists\n";
    else
        cout << "No path exists\n";
}
