
#include <bits/stdc++.h>
using namespace std;

bool dfsCycle(int v, int parent, vector<vector<int>> &adj, vector<bool> &visited) {
    visited[v] = true;

    for (int u : adj[v]) {
        if (!visited[u]) {
            if (dfsCycle(u, v, adj, visited)) return true;
        } else if (u != parent) {
            return true; // visited neighbor not parent -> cycle
        }
    }
    return false;
}

bool isCyclicDFS(int V, vector<vector<int>> &adj) {
    vector<bool> visited(V, false);

    for (int i = 0; i < V; i++) {
        if (!visited[i]) {
            if (dfsCycle(i, -1, adj, visited)) return true;
        }
    }
    return false;
}

int main() {
    int V = 5;
    vector<vector<int>> adj(V);

    auto addEdge = [&](int u, int v){
        adj[u].push_back(v);
        adj[v].push_back(u);
    };

    addEdge(0, 1);
    addEdge(1, 2);
    addEdge(2, 3);
    addEdge(3, 4);
    addEdge(4, 1); // cycle exists

    if (isCyclicDFS(V, adj))
        cout << "Graph has a cycle\n";
    else
        cout << "Graph has no cycle\n";
}
