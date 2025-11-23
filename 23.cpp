#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int countSmallerEqual(vector<int> &row, int x) {
    int l = 0, r = row.size() - 1;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (row[mid] <= x) l = mid + 1;
        else r = mid - 1;
    }
    return l;
}

int findMedian(vector<vector<int>> &mat, int r, int c) {
    int minV = INT_MAX, maxV = INT_MIN;

    for (int i = 0; i < r; i++) {
        minV = min(minV, mat[i][0]);
        maxV = max(maxV, mat[i][c - 1]);
    }

    int desired = (r * c + 1) / 2;

    while (minV < maxV) {
        int mid = (minV + maxV) / 2;
        int cnt = 0;

        for (int i = 0; i < r; i++)
            cnt += countSmallerEqual(mat[i], mid);

        if (cnt < desired) minV = mid + 1;
        else maxV = mid;
    }
    return minV;
}

int main() {
    vector<vector<int>> mat = {
        {1, 3, 5},
        {2, 6, 9},
        {3, 6, 9}
    };
    cout << findMedian(mat, 3, 3);
}

