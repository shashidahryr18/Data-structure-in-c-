#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool hasRedundantBrackets(string expr) {
    stack<char> st;

    for (char ch : expr) {
        if (ch == ')') {
            char top = st.top();
            st.pop();

            bool isRedundant = true;

            // Count elements inside brackets
            while (top != '(') {
                if (top == '+' || top == '-' || top == '*' || top == '/')
                    isRedundant = false;
                top = st.top();
                st.pop();
            }

            if (isRedundant) return true;
        } else {
            st.push(ch);
        }
    }
    return false;
}

int main() {
    string expr = "((a+b))";
    if (hasRedundantBrackets(expr))
        cout << "Redundant Brackets Found\n";
    else
        cout << "No Redundant Brackets\n";
}
