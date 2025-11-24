#include <iostream>
#include <stack>
#include <string>
using namespace std;

int longestValidParentheses(string s) {
    stack<int> st;
    st.push(-1);  // base index
    int maxLength = 0;

    for (int i = 0; i < s.length(); i++) {
        if (s[i] == '(') {
            st.push(i);
        } else {
            st.pop();
            if (st.empty()) {
                st.push(i); // new base
            } else {
                maxLength = max(maxLength, i - st.top());
            }
        }
    }
    return maxLength;
}

int main() {
    string s = "(()())";
    cout << "Longest Valid Parentheses Length: " << longestValidParentheses(s);
}`
