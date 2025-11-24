#include <bits/stdc++.h>
using namespace std;

int minFlipsToAlternate(string s) {
    int n = s.size();
    int count0 = 0, count1 = 0;

    for (int i = 0; i < n; i++) {
        // Target pattern starting with '0'
        if (s[i] - '0' != i % 2) count0++;
        // Target pattern starting with '1'
        if (s[i] - '0' != (1 - i % 2)) count1++;
    }

    return min(count0, count1);
}

int main() {
    string s1 = "111000";
    string s2 = "010101";

    cout << s1 << " → Minimum flips: " << minFlipsToAlternate(s1) << "\n";
    cout << s2 << " → Minimum flips: " << minFlipsToAlternate(s2) << "\n";
}
