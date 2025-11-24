#include <bits/stdc++.h>
using namespace std;

void printSubsequences(string &s, string curr, int index) {
    if (index == s.size()) {
        cout << curr << "\n"; // print current subsequence
        return;
    }

    // Include s[index]
    printSubsequences(s, curr + s[index], index + 1);

    // Exclude s[index]
    printSubsequences(s, curr, index + 1);
}

int main() {
    string s = "abc";
    cout << "All Subsequences of " << s << ":\n";
    printSubsequences(s, "", 0);
}
