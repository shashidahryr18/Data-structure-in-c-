#include<iostream>
#include<vector>
#include<queue>
using namespace std;

struct Node {
    int val, r, c;
};

struct compare {
    bool operator()(Node a, Node b) {
        return a.val > b.val;
    }
};

int kthSmallest(vector<vector<int>>& mat, int k) {
    priority_queue<Node, vector<Node>, compare> pq;

    for (int i = 0; i < mat.size(); i++)
        pq.push({mat[i][0], i, 0});

    Node cur;
    while (k--) {
        cur = pq.top(); pq.pop();

        if (cur.c + 1 < mat[0].size())
            pq.push({mat[cur.r][cur.c + 1], cur.r, cur.c + 1});
    }
    return cur.val;
}

int main() {
    vector<vector<int>> mat = {
        {1,5,9},
        {10,11,13},
        {12,13,15}
    };
    cout << kthSmallest(mat, 8);
}

