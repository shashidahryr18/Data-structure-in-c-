#include <bits/stdc++.h>
using namespace std;

bool wordBreak(string s, vector<string> &wordDict) {
    int n = s.size();
    unordered_set<string> dict(wordDict.begin(), wordDict.end());
    vector<bool> dp(n+1, false);

    dp[0] = true; // empty string

    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            if (dp[j] && dict.count(s.substr(j, i - j))) {
                dp[i] = true;
                break;
            }
        }
    }

    return dp[n];
}

int main() {
    string s = "leetcode";
    vector<string> dict = {"leet", "code"};

    cout << (wordBreak(s, dict) ? "Yes" : "No") << "\n";
}
