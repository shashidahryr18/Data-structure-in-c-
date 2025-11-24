#include <bits/stdc++.h>
using namespace std;

bool isBalanced(string s) {
    stack<char> st;

    for (char c : s) {
        if (c == '(' || c == '{' || c == '[') {
            st.push(c);
        } else {
            if (st.empty()) return false;

            char top = st.top();
            st.pop();

            if ((c == ')' && top != '(') ||
                (c == '}' && top != '{') ||
                (c == ']' && top != '['))
                return false;
        }
    }

    return st.empty();
}

int main() {
    string s1 = "{[()]}";
    string s2 = "{[(])}";

    cout << s1 << " : " << (isBalanced(s1) ? "Balanced" : "Not Balanced") << "\n";
    cout << s2 << " : " << (isBalanced(s2) ? "Balanced" : "Not Balanced") << "\n";
}
