#include <bits/stdc++.h>
using namespace std;

string expandAroundCenter(const string &s, int left, int right) {
    while (left >= 0 && right < s.size() && s[left] == s[right]) {
        left--;
        right++;
    }
    // substring after loop: indices (left+1, right-1)
    return s.substr(left + 1, right - left - 1);
}

string longestPalindrome(string s) {
    if (s.empty()) return "";
    string longest = "";

    for (int i = 0; i < s.size(); i++) {
        // Odd length
        string p1 = expandAroundCenter(s, i, i);
        if (p1.size() > longest.size()) longest = p1;

        // Even length
        string p2 = expandAroundCenter(s, i, i + 1);
        if (p2.size() > longest.size()) longest = p2;
    }

    return longest;
}

int main() {
    string s = "babad";
    cout << "Longest Palindromic Substring: " << longestPalindrome(s) << "\n";
}
