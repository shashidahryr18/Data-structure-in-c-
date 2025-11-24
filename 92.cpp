#include <bits/stdc++.h>
using namespace std;

void permute(string &s, int l, int r) {
    if (l == r) {
        cout << s << "\n";
        return;
    }

    for (int i = l; i <= r; i++) {
        swap(s[l], s[i]);           // choose
        permute(s, l + 1, r);       // explore
        swap(s[l], s[i]);           // backtrack
    }
}

int main() {
    string s = "abc";
    cout << "All permutations of " << s << ":\n";
    permute(s, 0, s.size() - 1);
}
