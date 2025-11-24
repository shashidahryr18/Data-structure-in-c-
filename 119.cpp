#include <bits/stdc++.h>
using namespace std;

int minLinesToRemove(vector<pair<int,int>> &connections) {
    int n = connections.size();
    sort(connections.begin(), connections.end()); // sort by A[i]

    vector<int> B;
    for (auto &p : connections) B.push_back(p.second);

    // Find LIS in B
    vector<int> lis;
    for (int x : B) {
        auto it = lower_bound(lis.begin(), lis.end(), x);
        if (it == lis.end()) lis.push_back(x);
        else *it = x;
    }

    return n - lis.size(); // minimum lines to remove
}

int main() {
    vector<pair<int,int>> connections = {{1,2},{2,3},{3,1},{4,4}};
    cout << "Minimum lines to remove: " << minLinesToRemove(connections) << "\n";
}
