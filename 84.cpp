#include <bits/stdc++.h>
using namespace std;

int sumOfMinAndMax(vector<int> &arr, int k) {
    int n = arr.size();
    deque<int> maxDeque, minDeque;
    int sum = 0;

    for (int i = 0; i < n; i++) {
        // Remove indices out of window
        if (!maxDeque.empty() && maxDeque.front() <= i - k) maxDeque.pop_front();
        if (!minDeque.empty() && minDeque.front() <= i - k) minDeque.pop_front();

        // Remove smaller elements from maxDeque
        while (!maxDeque.empty() && arr[i] >= arr[maxDeque.back()]) maxDeque.pop_back();
        maxDeque.push_back(i);

        // Remove larger elements from minDeque
        while (!minDeque.empty() && arr[i] <= arr[minDeque.back()]) minDeque.pop_back();
        minDeque.push_back(i);

        // Add sum for current window
        if (i >= k - 1) sum += arr[maxDeque.front()] + arr[minDeque.front()];
    }

    return sum;
}

int main() {
    vector<int> arr = {1, 3, -1, -3, 5, 3, 6, 7};
    int k = 3;

    cout << "Sum of min and max of all windows: " << sumOfMinAndMax(arr, k) << "\n";
}
