#include <bits/stdc++.h>
using namespace std;

bool dfsCycle(int v, vector<vector<int>> &adj, vector<bool> &visited, vector<bool> &recStack) {
    visited[v] = true;
    recStack[v] = true;

    for (int u : adj[v]) {
        if (!visited[u] && dfsCycle(u, adj, visited, recStack))
            return true;
        else if (recStack[u])
            return true;
    }

    recStack[v] = false;
    return false;
}

bool isCyclicDFS(int V, vector<vector<int>> &adj) {
    vector<bool> visited(V, false);
    vector<bool> recStack(V, false);

    for (int i = 0; i < V; i++) {
        if (!visited[i] && dfsCycle(i, adj, visited, recStack))
            return true;
    }
    return false;
}

int main() {
    int V = 4;
    vector<vector<int>> adj(V);

    // Directed edges
    adj[0].push_back(1);
    adj[1].push_back(2);
    adj[2].push_back(3);
    adj[3].push_back(1); // cycle 1->2->3->1

    if (isCyclicDFS(V, adj))
        cout << "Graph has a cycle\n";
    else
        cout << "Graph has no cycle\n";
}
