#include <iostream>
using namespace std;

int smallestSubarraySum(int arr[], int n, int x) {
    int minLen = n + 1;
    for (int start = 0; start < n; start++) {
        int sum = 0;
        for (int end = start; end < n; end++) {
            sum += arr[end];
            if (sum > x) {
                if (end - start + 1 < minLen)
                    minLen = end - start + 1;
                break;
            }
        }
    }
    return minLen;
}

int main() {
    int arr[] = {1, 4, 45, 6, 10, 19};
    int n = sizeof(arr)/sizeof(arr[0]);
    int x = 51;
    cout << "Smallest subarray length = " << smallestSubarraySum(arr, n, x);
    return 0;
}

