#include <bits/stdc++.h>
using namespace std;

void printWordWrap(vector<string> &words, int M) {
    int n = words.size();
    vector<vector<int>> extras(n, vector<int>(n, 0));
    vector<vector<int>> lc(n, vector<int>(n, 0));
    vector<int> dp(n, 0);
    vector<int> breaks(n, 0);

    // Step 1: Calculate extra spaces
    for (int i = 0; i < n; i++) {
        extras[i][i] = M - words[i].size();
        for (int j = i + 1; j < n; j++) {
            extras[i][j] = extras[i][j-1] - words[j].size() - 1;
        }
    }

    // Step 2: Calculate line cost
    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            if (extras[i][j] < 0) lc[i][j] = INT_MAX;
            else if (j == n - 1) lc[i][j] = 0; // last line
            else lc[i][j] = extras[i][j] * extras[i][j];
        }
    }

    // Step 3: DP to find minimum cost
    for (int j = 0; j < n; j++) {
        dp[j] = lc[0][j];
        breaks[j] = 0;
        for (int i = 1; i <= j; i++) {
            if (dp[i-1] != INT_MAX && lc[i][j] != INT_MAX &&
                dp[i-1] + lc[i][j] < dp[j]) {
                dp[j] = dp[i-1] + lc[i][j];
                breaks[j] = i;
            }
        }
    }

    // Step 4: Reconstruct lines
    vector<pair<int,int>> lines;
    int j = n;
    while (j > 0) {
        int i = breaks[j-1];
        lines.push_back({i, j-1});
        j = i;
    }
    reverse(lines.begin(), lines.end());

    // Print lines
    for (auto &p : lines) {
        for (int i = p.first; i <= p.second; i++) {
            cout << words[i] << " ";
        }
        cout << "\n";
    }

    cout << "Minimum total cost: " << dp[n-1] << "\n";
}

int main() {
    vector<string> words = {"This", "is", "an", "example", "of", "word", "wrap", "problem"};
    int M = 15;
    printWordWrap(words, M);
}
