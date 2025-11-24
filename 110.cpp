#include <bits/stdc++.h>
using namespace std;

int main() {
    int V = 5; // Number of vertices
    vector<vector<int>> adj(V); // adjacency list

    // Adding edges (undirected graph)
    auto addEdge = [&](int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u); // remove this line for directed graph
    };

    addEdge(0, 1);
    addEdge(0, 4);
    addEdge(1, 2);
    addEdge(1, 3);
    addEdge(1, 4);
    addEdge(2, 3);
    addEdge(3, 4);

    // Print the graph
    for (int i = 0; i < V; i++) {
        cout << i << ": ";
        for (int j : adj[i])
            cout << j << " ";
        cout << "\n";
    }
}
