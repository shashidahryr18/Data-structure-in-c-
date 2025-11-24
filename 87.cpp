#include <bits/stdc++.h>
using namespace std;

bool isValidShuffle(string A, string B, string C) {
    int n = A.size(), m = B.size();
    if (C.size() != n + m) return false;

    vector<vector<bool>> dp(n+1, vector<bool>(m+1, false));

    dp[0][0] = true;

    for (int i = 1; i <= n; i++)
        dp[i][0] = dp[i-1][0] && (A[i-1] == C[i-1]);

    for (int j = 1; j <= m; j++)
        dp[0][j] = dp[0][j-1] && (B[j-1] == C[j-1]);

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            dp[i][j] = (dp[i-1][j] && A[i-1] == C[i+j-1]) ||
                       (dp[i][j-1] && B[j-1] == C[i+j-1]);
        }
    }

    return dp[n][m];
}

int main() {
    string A = "abc", B = "def", C = "adbcef";

    if (isValidShuffle(A, B, C))
        cout << "Valid shuffle\n";
    else
        cout << "Not a valid\n";
}

