#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

bool areLevelsAnagrams(Node* root1, Node* root2) {
    if (!root1 && !root2) return true;
    if (!root1 || !root2) return false;

    queue<Node*> q1, q2;
    q1.push(root1);
    q2.push(root2);

    while (!q1.empty() && !q2.empty()) {
        int n1 = q1.size(), n2 = q2.size();
        if (n1 != n2) return false; // different level size

        vector<int> level1, level2;

        for (int i = 0; i < n1; i++) {
            Node* node1 = q1.front(); q1.pop();
            Node* node2 = q2.front(); q2.pop();

            level1.push_back(node1->data);
            level2.push_back(node2->data);

            if (node1->left) q1.push(node1->left);
            if (node1->right) q1.push(node1->right);

            if (node2->left) q2.push(node2->left);
            if (node2->right) q2.push(node2->right);
        }

        sort(level1.begin(), level1.end());
        sort(level2.begin(), level2.end());

        if (level1 != level2) return false;
    }

    return q1.empty() && q2.empty();
}

int main() {
    Node* root1 = new Node(1);
    root1->left = new Node(3);
    root1->right = new Node(2);
    root1->left->left = new Node(5);
    root1->right->right = new Node(4);

    Node* root2 = new Node(1);
    root2->left = new Node(2);
    root2->right = new Node(3);
    root2->left->left = new Node(4);
    root2->right->right = new Node(5);

    cout << (areLevelsAnagrams(root1, root2) ? "True" : "False") << "\n";
}
