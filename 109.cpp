#include <bits/stdc++.h>
using namespace std;

// Check if a segment is valid
bool isValid(string s) {
    if (s.empty() || s.size() > 3) return false;
    if (s[0] == '0' && s.size() > 1) return false; // leading zero
    int val = stoi(s);
    return val >= 0 && val <= 255;
}

void backtrack(string s, int start, int dots, string current, vector<string> &result) {
    int n = s.size();
    if (dots == 3) {
        string last = s.substr(start);
        if (isValid(last)) {
            result.push_back(current + last);
        }
        return;
    }

    for (int len = 1; len <= 3 && start + len < n; len++) {
        string part = s.substr(start, len);
        if (isValid(part)) {
            backtrack(s, start + len, dots + 1, current + part + ".", result);
        }
    }
}

vector<string> restoreIpAddresses(string s) {
    vector<string> result;
    if (s.size() < 4 || s.size() > 12) return result; // quick check
    backtrack(s, 0, 0, "", result);
    return result;
}

int main() {
    string s = "25525511135";
    vector<string> ips = restoreIpAddresses(s);

    for (auto &ip : ips) {
        cout << ip << "\n";
    }
}
