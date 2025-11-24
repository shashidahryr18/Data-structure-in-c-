#include <bits/stdc++.h>
using namespace std;

int maxBalancedSubstrings(string s) {
    int count0 = 0, count1 = 0, result = 0;

    for (char c : s) {
        if (c == '0') count0++;
        else count1++;

        if (count0 == count1) {
            result++;
        }
    }

    return result;
}

int main() {
    string s = "0100110101";
    cout << "Maximum balanced substrings: " << maxBalancedSubstrings(s) << "\n";
}
