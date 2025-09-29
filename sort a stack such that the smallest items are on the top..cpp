#include <bits/stdc++.h>
using namespace std;

// Function to sort stack using only one extra stack
void sortStack(stack<int>& s) {
    stack<int> temp;

    while (!s.empty()) {
        // Pop out the first element
        int curr = s.top();
        s.pop();

        // Place current element in correct position in temp stack
        while (!temp.empty() && temp.top() > curr) {
            s.push(temp.top());
            temp.pop();
        }
        temp.push(curr);
    }

    // Transfer back to original stack so smallest is on top
    while (!temp.empty()) {
        s.push(temp.top());
        temp.pop();
    }
}

// Function to print stack contents
void printStack(stack<int> s) {
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
}

int main() {
    stack<int> s;
    s.push(34);
    s.push(3);
    s.push(31);
    s.push(98);
    s.push(92);
    s.push(23);

    cout << "Original Stack (top to bottom): ";
    printStack(s);

    sortStack(s);

    cout << "Sorted Stack (smallest on top): ";
    printStack(s);

    return 0;
}
