#include <bits/stdc++.h>
using namespace std;

void floodFillDFS(vector<vector<int>> &image, int sr, int sc, int newColor, int original) {
    int N = image.size();
    int M = image[0].size();
    if (sr < 0 || sr >= N || sc < 0 || sc >= M) return; // out of bounds
    if (image[sr][sc] != original) return; // not original color

    image[sr][sc] = newColor;

    floodFillDFS(image, sr+1, sc, newColor, original);
    floodFillDFS(image, sr-1, sc, newColor, original);
    floodFillDFS(image, sr, sc+1, newColor, original);
    floodFillDFS(image, sr, sc-1, newColor, original);
}

void floodFill(vector<vector<int>> &image, int sr, int sc, int newColor) {
    int original = image[sr][sc];
    if (original != newColor)
        floodFillDFS(image, sr, sc, newColor, original);
}

int main() {
    vector<vector<int>> image = {
        {1,1,1},
        {1,1,0},
        {1,0,1}
    };
    int sr = 1, sc = 1, newColor = 2;

    floodFill(image, sr, sc, newColor);

    for (auto &row : image) {
        for (int x : row) cout << x << " ";
        cout << "\n";
    }
}
