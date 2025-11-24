#include <iostream>
#include <stack>
#include <vector>
using namespace std;

bool isStackPermutation(vector<int> input, vector<int> output) {
    stack<int> st;
    int i = 0, j = 0;
    int n = input.size();

    while (i < n) {
        st.push(input[i]);

        // Pop from stack if top matches output[j]
        while (!st.empty() && st.top() == output[j]) {
            st.pop();
            j++;
        }
        i++;
    }

    return st.empty();  // If empty → valid permutation
}

int main() {
    vector<int> input = {1,2,3};
    vector<int> output = {2,1,3};

    if (isStackPermutation(input, output))
        cout << "Yes, it is a stack permutation\n";
    else
        cout << "No, it is NOT a stack permutation\n";
}
