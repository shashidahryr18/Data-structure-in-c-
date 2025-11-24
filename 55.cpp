#include <bits/stdc++.h>
using namespace std;

string reverseString(string s) {
    stack<char> st;

    // Push all characters onto the stack
    for (char c : s) {
        st.push(c);
    }

    // Pop characters to get reversed string
    string reversed = "";
    while (!st.empty()) {
        reversed += st.top();
        st.pop();
    }

    return reversed;
}

int main() {
    string str = "hello";
    cout << "Original string: " << str << "\n";
    cout << "Reversed string: " << reverseString(str) << "\n";
}
