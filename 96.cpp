#include <bits/stdc++.h>
using namespace std;

string nextGreaterNumber(string num) {
    int n = num.size();
    int i = n - 2;

    // Step 1: Find first decreasing element from right
    while (i >= 0 && num[i] >= num[i+1]) i--;

    if (i < 0) return "-1"; // digits are in descending order

    // Step 2: Find smallest element greater than num[i] on right
    int j = n - 1;
    while (num[j] <= num[i]) j--;

    // Step 3: Swap
    swap(num[i], num[j]);

    // Step 4: Reverse digits after i
    reverse(num.begin() + i + 1, num.end());

    return num;
}

int main() {
    string num = "218765";
    cout << "Next Greater Number: " << nextGreaterNumber(num) << "\n";

    num = "4321";
    cout << "Next Greater Number: " << nextGreaterNumber(num) << "\n";
}
