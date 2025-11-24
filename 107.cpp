#include <bits/stdc++.h>
using namespace std;

int minSwapsToBalance(string s) {
    int count = 0;      // unmatched '['
    int imbalance = 0;  // unmatched ']'

    for (char c : s) {
        if (c == '[')
            count++;
        else { // c == ']'
            if (count > 0)
                count--; // match with previous '['
            else
                imbalance++; // unmatched ']'
        }
    }

    // Minimum swaps = (number of imbalances + 1)/2
    return (imbalance + 1) / 2;
}

int main() {
    string s1 = "][][";
    string s2 = "[[][]]";

    cout << minSwapsToBalance(s1) << "\n"; // Output: 1
    cout << minSwapsToBalance(s2) << "\n"; // Output: 0
}
