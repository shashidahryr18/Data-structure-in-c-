#include<iostream>
#include<vector>
#include<queue>
using namespace std;

struct Node {
    int val, row, col;
};

struct compare {
    bool operator()(Node a, Node b) {
        return a.val > b.val;
    }
};

int main() {
    vector<vector<int>> mat = {
        {10, 20, 30},
        {15, 25, 35},
        {27, 29, 37}
    };

    priority_queue<Node, vector<Node>, compare> pq;
    int r = mat.size(), c = mat[0].size();

    for (int i = 0; i < r; i++)
        pq.push({mat[i][0], i, 0});

    while (!pq.empty()) {
        Node cur = pq.top(); pq.pop();
        cout << cur.val << " ";

        if (cur.col + 1 < c)
            pq.push({mat[cur.row][cur.col + 1], cur.row, cur.col + 1});
    }
}

