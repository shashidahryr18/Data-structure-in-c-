#include <bits/stdc++.h>
using namespace std;

int romanToDecimal(string s) {
    unordered_map<char, int> roman = {
        {'I', 1}, {'V', 5}, {'X', 10}, {'L', 50},
        {'C', 100}, {'D', 500}, {'M', 1000}
    };

    int n = s.size();
    int result = 0;

    for (int i = 0; i < n; i++) {
        int value = roman[s[i]];
        if (i + 1 < n && roman[s[i]] < roman[s[i + 1]])
            result -= value; // subtract if smaller than next
        else
            result += value; // add otherwise
    }

    return result;
}

int main() {
    vector<string> romanNumbers = {"III", "IV", "IX", "LVIII", "MCMXCIV"};

    for (auto &s : romanNumbers) {
        cout << s << " = " << romanToDecimal(s) << "\n";
    }
}
