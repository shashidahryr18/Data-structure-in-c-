#include <bits/stdc++.h>
using namespace std;

// Function to check if character is operator
bool isOperator(char c) {
    return (!isalpha(c) && !isdigit(c));
}

// Function to get precedence of operators
int precedence(char c) {
    if(c == '+' || c == '-') return 1;
    else if(c == '*' || c == '/') return 2;
    else if(c == '^') return 3;
    return -1;
}

// Reverse a string and also replace ( with ) and vice versa
string reverseString(string exp) {
    reverse(exp.begin(), exp.end());
    for(int i=0;i<exp.length();i++) {
        if(exp[i] == '(') exp[i] = ')';
        else if(exp[i] == ')') exp[i] = '(';
    }
    return exp;
}

// 1. Infix to Postfix
string infixToPostfix(string infix) {
    stack<char> st;
    string postfix = "";
    for(char c: infix) {
        if(isalnum(c)) {
            postfix += c;
        }
        else if(c == '(') {
            st.push(c);
        }
        else if(c == ')') {
            while(!st.empty() && st.top() != '(') {
                postfix += st.top(); st.pop();
            }
            st.pop(); // pop '('
        }
        else { // operator
            while(!st.empty() && precedence(c) <= precedence(st.top())) {
                postfix += st.top(); st.pop();
            }
            st.push(c);
        }
    }
    while(!st.empty()) {
        postfix += st.top(); st.pop();
    }
    return postfix;
}
// 2. Infix to Prefix
string infixToPrefix(string infix) {
    string rev = reverseString(infix);
    string postfix = infixToPostfix(rev);
    string prefix = string(postfix.rbegin(), postfix.rend());
    return prefix;
}

// 3. Prefix to Infix
string prefixToInfix(string prefix) {
    stack<string> st;
    for(int i = prefix.size()-1; i>=0; i--) {
        char c = prefix[i];
        if(isalnum(c)) {
            st.push(string(1,c));
        } else {
            string op1 = st.top(); st.pop();
            string op2 = st.top(); st.pop();
            string exp = "(" + op1 + c + op2 + ")";
            st.push(exp);
        }
    }
    return st.top();
}

// 4. Postfix to Infix
string postfixToInfix(string postfix) {
    stack<string> st;
    for(char c: postfix) {
        if(isalnum(c)) {
            st.push(string(1,c));
        } else {
            string op2 = st.top(); st.pop();
            string op1 = st.top(); st.pop();
            string exp = "(" + op1 + c + op2 + ")";
            st.push(exp);
        }
    }
    return st.top();
}

// Driver code
int main() {
    string infix = "(A-B/C)*(A/K-L)";
    cout << "Infix Expression: " << infix << endl;

    string prefix = infixToPrefix(infix);
    cout << "Infix to Prefix: " << prefix << endl;

    string postfix = infixToPostfix(infix);
    cout << "Infix to Postfix: " << postfix << endl;

    cout << "Prefix to Infix: " << prefixToInfix(prefix) << endl;
    cout << "Postfix to Infix: " << postfixToInfix(postfix) << endl;

    return 0;
}
