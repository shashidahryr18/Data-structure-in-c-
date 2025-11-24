#include <bits/stdc++.h>
using namespace std;

string countAndSay(int n) {
    if (n == 1) return "1";
    string s = "1";

    for (int i = 2; i <= n; i++) {
        string nextTerm = "";
        int count = 1;
        for (int j = 1; j < s.size(); j++) {
            if (s[j] == s[j-1]) {
                count++;
            } else {
                nextTerm += to_string(count) + s[j-1];
                count = 1;
            }
        }
        // append the last group
        nextTerm += to_string(count) + s.back();
        s = nextTerm;
    }

    return s;
}

int main() {
    int n = 5;
    cout << "Term " << n << " of Count and Say: " << countAndSay(n) << "\n";
}
