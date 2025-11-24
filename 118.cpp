#include <bits/stdc++.h>
using namespace std;

struct Node {
    int val;
    vector<Node*> neighbors;
    Node(int _val) : val(_val) {}
};

Node* cloneGraphDFS(Node* node, unordered_map<Node*, Node*> &mp) {
    if (!node) return nullptr;
    if (mp.count(node)) return mp[node];

    Node* clone = new Node(node->val);
    mp[node] = clone;

    for (Node* neighbor : node->neighbors) {
        clone->neighbors.push_back(cloneGraphDFS(neighbor, mp));
    }

    return clone;
}

Node* cloneGraph(Node* node) {
    unordered_map<Node*, Node*> mp;
    return cloneGraphDFS(node, mp);
}

// Helper function to print graph (for testing)
void printGraph(Node* node, unordered_set<int> &visited) {
    if (!node || visited.count(node->val)) return;
    visited.insert(node->val);
    cout << "Node " << node->val << " -> ";
    for (auto n : node->neighbors) cout << n->val << " ";
    cout << "\n";
    for (auto n : node->neighbors) printGraph(n, visited);
}

int main() {
    // Create a simple graph: 1-2-3-4-1
    Node* n1 = new Node(1);
    Node* n2 = new Node(2);
    Node* n3 = new Node(3);
    Node* n4 = new Node(4);

    n1->neighbors = {n2, n4};
    n2->neighbors = {n1, n3};
    n3->neighbors = {n2, n4};
    n4->neighbors = {n1, n3};

    Node* clone = cloneGraph(n1);
    unordered_set<int> visited;
    printGraph(clone, visited);
}
