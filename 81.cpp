#include <iostream>
#include <vector>
#include <deque>
using namespace std;

vector<int> firstNegativeInWindow(vector<int> &arr, int k) {
    int n = arr.size();
    deque<int> dq;
    vector<int> result;

    for (int i = 0; i < n; i++) {
        // Remove indices out of window
        while (!dq.empty() && dq.front() <= i - k) dq.pop_front();

        // Add current element if negative
        if (arr[i] < 0) dq.push_back(i);

        // If window of size k is reached
        if (i >= k - 1) {
            if (!dq.empty()) result.push_back(arr[dq.front()]);
            else result.push_back(0);
        }
    }

    return result;
}

int main() {
    vector<int> arr = {12, -1, -7, 8, -15, 30, 16, 28};
    int k = 3;

    vector<int> ans = firstNegativeInWindow(arr, k);
    for (int x : ans) cout << x << " ";
}
