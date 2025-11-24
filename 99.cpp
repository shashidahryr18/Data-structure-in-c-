#include <bits/stdc++.h>
using namespace std;

int countPalindromicSubseq(string s) {
    int n = s.size();
    vector<vector<int>> dp(n, vector<int>(n, 0));

    // Base case: single characters
    for (int i = 0; i < n; i++) dp[i][i] = 1;

    // Fill DP table
    for (int len = 2; len <= n; len++) {
        for (int i = 0; i <= n - len; i++) {
            int j = i + len - 1;
            if (s[i] == s[j])
                dp[i][j] = dp[i+1][j] + dp[i][j-1] + 1;
            else
                dp[i][j] = dp[i+1][j] + dp[i][j-1] - dp[i+1][j-1];
        }
    }

    return dp[0][n-1];
}

int main() {
    string s = "abcb";
    cout << "Count of Palindromic Subsequences: " << countPalindromicSubseq(s) << "\n";
}
